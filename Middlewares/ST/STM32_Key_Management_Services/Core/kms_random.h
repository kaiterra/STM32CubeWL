/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef KMS_RANDOM_H
#define KMS_RANDOM_H

#ifdef __cplusplus
extern "C" {
#endif

#if defined(KMS_GENERATE_RANDOM)
CK_RV KMS_GenerateRandom(CK_SESSION_HANDLE hSession, CK_BYTE_PTR  pRandomData, CK_ULONG ulRandomLen);
#endif

#ifdef __cplusplus
}
#endif

#endif /* KMS_RANDOM_H */

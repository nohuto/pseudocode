/*
 * XREFs of __tailMerge_crypt32_dll
 * Callers:
 *     __imp_load_CertCloseStore
 *     __imp_load_CertFindCertificateInStore
 *     __imp_load_CertFreeCertificateContext
 *     __imp_load_CertGetNameStringW
 *     __imp_load_CryptMsgClose
 *     __imp_load_CryptMsgGetParam
 *     __imp_load_CryptQueryObject
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_crypt32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_crypt32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}

/*
 * XREFs of RtlpA_SHAUpdate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     ScRsa32Compat_Sha1ExportAndWipe
 *     ScRsa32Compat_Sha1Import
 *     SymCryptSha1Append
 */

__int64 __fastcall RtlpA_SHAUpdate(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int v7[32]; // [rsp+20h] [rbp-A8h] BYREF

  v7[1] = 0;
  memset_thunk_772440563353939046(v7, 0, 0x7CuLL);
  ScRsa32Compat_Sha1Import(a1, (__int64)v7);
  SymCryptSha1Append(v7, a2, a3);
  return ScRsa32Compat_Sha1ExportAndWipe((__int64)v7, a1);
}

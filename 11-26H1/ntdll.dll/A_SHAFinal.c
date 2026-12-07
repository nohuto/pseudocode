/*
 * XREFs of A_SHAFinal
 * Callers:
 *     RtlpA_SHAFinal
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     ScRsa32Compat_Sha1ExportAndWipe
 *     ScRsa32Compat_Sha1Import
 *     SymCryptSha1Result
 */

__int64 __fastcall A_SHAFinal(__int64 a1, _QWORD *a2)
{
  unsigned int v5[32]; // [rsp+20h] [rbp-98h] BYREF

  v5[1] = 0;
  memset_thunk_772440563353939046(v5, 0, 0x7CuLL);
  ScRsa32Compat_Sha1Import(a1, (__int64)v5);
  SymCryptSha1Result(v5, a2);
  return ScRsa32Compat_Sha1ExportAndWipe((__int64)v5, a1);
}

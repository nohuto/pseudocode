/*
 * XREFs of MD4Update
 * Callers:
 *     RtlpMD4Update
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     ScRsa32Compat_Md4ExportAndWipe
 *     ScRsa32Compat_Md4Import
 *     SymCryptHashAppendInternal
 */

__int64 __fastcall MD4Update(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int v7[28]; // [rsp+20h] [rbp-98h] BYREF

  v7[1] = 0;
  memset_thunk_772440563353939046(v7, 0, 0x6CuLL);
  ScRsa32Compat_Md4Import(a1, (__int64)v7);
  SymCryptHashAppendInternal((__int64)SymCryptMd4Algorithm_default, v7, a2, a3);
  return ScRsa32Compat_Md4ExportAndWipe((__int64)v7, a1);
}

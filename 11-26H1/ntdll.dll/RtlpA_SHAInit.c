/*
 * XREFs of RtlpA_SHAInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     ScRsa32Compat_Sha1ExportAndWipe
 *     SymCryptSha1Init
 *     SymCryptWipeAsm
 */

__int64 __fastcall RtlpA_SHAInit(__int64 a1)
{
  _BYTE v3[4]; // [rsp+20h] [rbp-98h] BYREF
  int v4; // [rsp+24h] [rbp-94h]

  v4 = 0;
  memset_thunk_772440563353939046(v3, 0, 0x7CuLL);
  SymCryptWipeAsm((__int64)v3, 0x80uLL);
  SymCryptSha1Init((__int64)v3);
  return ScRsa32Compat_Sha1ExportAndWipe((__int64)v3, a1);
}

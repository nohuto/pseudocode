/*
 * XREFs of MD4Init
 * Callers:
 *     RtlpMD4Init
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     ScRsa32Compat_Md4ExportAndWipe
 *     SymCryptWipeAsm
 */

__int64 __fastcall MD4Init(__int64 a1)
{
  _DWORD v3[4]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v4; // [rsp+30h] [rbp-78h]
  __int64 v5; // [rsp+38h] [rbp-70h]
  __int128 v6; // [rsp+80h] [rbp-28h]

  v3[1] = 0;
  memset_thunk_772440563353939046(v3, 0, 0x6CuLL);
  SymCryptWipeAsm((__int64)v3, 0x70uLL);
  v4 = 0LL;
  v6 = xmmword_180197FC0;
  v5 = 0LL;
  v3[0] = 0;
  return ScRsa32Compat_Md4ExportAndWipe((__int64)v3, a1);
}

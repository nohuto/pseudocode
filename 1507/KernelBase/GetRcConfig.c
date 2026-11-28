/*
 * XREFs of GetRcConfig @ 0x18005F8EC
 * Callers:
 *     EnumResourceNamesInternal @ 0x18005E89C (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x1800714F8 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800BA7B4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRcConfig(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  char v4; // [rsp+20h] [rbp-18h]

  v4 = 1;
  if ( !a2 )
    return LdrResGetRCConfig(a1, 0LL, a3, 0x2000LL, v4);
  result = LdrResGetRCConfig(a1, 0LL, a3, 0LL, v4);
  if ( (_DWORD)result == -1073020925 )
    return 3221225595LL;
  return result;
}

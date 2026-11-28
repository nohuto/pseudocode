/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802921CC
 * Callers:
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x1801E6B4C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x180345784 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804EFC54 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 * Callees:
 *     sub_1800AC3E8 @ 0x1800AC3E8 (sub_1800AC3E8.c)
 *     sub_180292308 @ 0x180292308 (sub_180292308.c)
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, unsigned __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // r11
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  result = sub_180292308(a1, a2, v9);
  if ( (int)result >= 0 )
  {
    if ( a4 <= 0x7FFFFFFE )
      return sub_1800AC3E8(&a1[v9[0]], v8 - v9[0], 0LL, (__int64)a3, a4);
    else
      return 2147942487LL;
  }
  return result;
}

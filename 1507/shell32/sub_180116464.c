/*
 * XREFs of sub_180116464 @ 0x180116464
 * Callers:
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x180115634 (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180115768 (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180116464(_WORD *a1, int a2)
{
  __int64 result; // rax

  for ( ; a2 > 0; ++a1 )
  {
    --a2;
    result = (unsigned __int8)HIBYTE(*a1);
    *a1 = result | ((unsigned __int8)*a1 << 8);
  }
  return result;
}

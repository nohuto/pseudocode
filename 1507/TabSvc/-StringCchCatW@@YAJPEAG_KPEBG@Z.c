/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180004330
 * Callers:
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180002ECC (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 * Callees:
 *     sub_1800045E0 @ 0x1800045E0 (sub_1800045E0.c)
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rax
  __int64 v4; // r9

  v3 = a1;
  v4 = 260LL;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v4;
  }
  while ( v4 );
  if ( v4 )
    return sub_1800045E0(&a1[260 - v4], v4, a3, a3);
  else
    return 2147942487LL;
}

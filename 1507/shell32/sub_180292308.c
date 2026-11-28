/*
 * XREFs of sub_180292308 @ 0x180292308
 * Callers:
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802921CC (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 * Callees:
 *     sub_180118D20 @ 0x180118D20 (sub_180118D20.c)
 */

__int64 __fastcall sub_180292308(_WORD *a1, __int64 a2, _QWORD *a3)
{
  int v3; // r9d

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
    *a3 = 0LL;
  else
    return (unsigned int)sub_180118D20(a1, a2, a3);
  return (unsigned int)v3;
}

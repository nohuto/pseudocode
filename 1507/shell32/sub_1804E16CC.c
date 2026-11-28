/*
 * XREFs of sub_1804E16CC @ 0x1804E16CC
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1804E0D74 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     sub_1804E1314 @ 0x1804E1314 (sub_1804E1314.c)
 * Callees:
 *     sub_1804E1260 @ 0x1804E1260 (sub_1804E1260.c)
 */

__int64 __fastcall sub_1804E16CC(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // r11
  BOOL v7; // eax
  unsigned __int16 *v8; // r8

  if ( sub_1804E1260((unsigned __int64)a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v7 = sub_1804E1260(((unsigned __int64)a2 + *a2 + 3) & 0xFFFFFFFFFFFFFFFCuLL, v3, v4, v5);
    if ( a2 == v8 )
    {
      if ( v7 )
        return 0LL;
    }
    else if ( !v7 )
    {
      return 0LL;
    }
  }
  return v6;
}

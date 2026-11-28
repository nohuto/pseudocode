/*
 * XREFs of sub_1804E17BC @ 0x1804E17BC
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1804E0D74 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     sub_1804E1314 @ 0x1804E1314 (sub_1804E1314.c)
 *     sub_1804E1624 @ 0x1804E1624 (sub_1804E1624.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E17BC(_WORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r9
  _WORD *v4; // rax
  _WORD *v5; // rdx

  v3 = 0LL;
  if ( a3 >= 2 && a1 && a2 && ((unsigned __int8)a1 & 1) == 0 && (unsigned __int64)a1 >= a2 && a2 + a3 >= a2 )
  {
    v4 = a1;
    v5 = (_WORD *)(a3 + a2 - (a3 & 1));
    if ( a1 < v5 )
    {
      do
      {
        if ( !*v4 )
          break;
        ++v4;
      }
      while ( v4 < v5 );
    }
    if ( v4 != v5 )
      return v4 - a1;
  }
  return v3;
}

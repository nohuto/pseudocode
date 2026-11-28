/*
 * XREFs of sub_1804E1260 @ 0x1804E1260
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1804E0D74 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     sub_1804E129C @ 0x1804E129C (sub_1804E129C.c)
 *     sub_1804E13C8 @ 0x1804E13C8 (sub_1804E13C8.c)
 *     sub_1804E1624 @ 0x1804E1624 (sub_1804E1624.c)
 *     sub_1804E16CC @ 0x1804E16CC (sub_1804E16CC.c)
 *     sub_1804E1734 @ 0x1804E1734 (sub_1804E1734.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804E1260(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10

  v4 = a1 + a2;
  v5 = a3 + a4;
  return a1 >= a3 && a1 <= v5 && v4 >= a3 && v4 <= v5 && a3 <= v5 && a1 <= v4 && a2 <= a4;
}

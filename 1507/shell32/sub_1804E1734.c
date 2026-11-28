/*
 * XREFs of sub_1804E1734 @ 0x1804E1734
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1804E0D74 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     sub_1804E1260 @ 0x1804E1260 (sub_1804E1260.c)
 *     sub_1804E129C @ 0x1804E129C (sub_1804E129C.c)
 */

__int64 __fastcall sub_1804E1734(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rbx
  __int64 v5; // r11
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax

  v2 = *a1;
  v3 = 0LL;
  if ( sub_1804E1260(a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v6 = (v5 + 33) & 0xFFFFFFFFFFFFFFFCuLL;
    v7 = sub_1804E129C(a1, v5, v6);
    if ( v7 )
      return v6 & -(__int64)sub_1804E1260(v6, v7, (unsigned __int64)a1, v2);
  }
  return v3;
}

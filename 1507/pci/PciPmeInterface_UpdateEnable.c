/*
 * XREFs of PciPmeInterface_UpdateEnable @ 0x1C0007D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPmeInterface_UpdateEnable(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 1424), 0xFFFFFFFFFFFFF7FFuLL);
  return PciAdjustPmeEnable(v2, a2, 0LL);
}

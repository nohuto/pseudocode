/*
 * XREFs of ?pop_back@?$vector@PEAVCBrush@@V?$allocator@PEAVCBrush@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?CreatesCycle@CBrush@@IEAA_NPEAV1@@Z
 * Callees:
 *     <none>
 */

void __fastcall std::vector<CBrush *>::pop_back(__int64 a1)
{
  *(_QWORD *)(a1 + 8) -= 8LL;
}

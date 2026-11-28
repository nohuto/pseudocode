/*
 * XREFs of ??$SafeDestroy@V?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@@YAXPEAPEAV?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@Z @ 0x1802FCB58
 * Callers:
 *     _lambda_4f118ea78c984997b7e8570093643c42_::operator() @ 0x1802FD1E8 (_lambda_4f118ea78c984997b7e8570093643c42_--operator().c)
 *     ?_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF610 (-_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 */

void __fastcall SafeDestroy<DirectUI::DynamicArray<DirectUI::ElementIndexPair *,0>>(DirectUI **a1, void *a2)
{
  DirectUI *v2; // rbx
  void *v3; // rdx

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
      (__int64)v2,
      a2);
    DirectUI::HFree(v2, v3);
  }
}

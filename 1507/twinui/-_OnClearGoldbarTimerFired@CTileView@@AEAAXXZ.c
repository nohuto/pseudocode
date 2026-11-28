/*
 * XREFs of ?_OnClearGoldbarTimerFired@CTileView@@AEAAXXZ @ 0x1802D6A40
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_a2a9e2754af6a9bbdd2eb618f9ad77b4_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1802CDC30 (-DoInvoke@-$InvokeHelper@V_lambda_a2a9e2754af6a9bbdd2eb618f9ad77b4_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z @ 0x1802DA9D8 (-_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::_OnClearGoldbarTimerFired(CTileView *this)
{
  unsigned __int64 i; // r14

  for ( i = 0LL; i < *((_QWORD *)this + 142); ++i )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 440LL))(
      *((_QWORD *)this + 30),
      *(unsigned int *)(*((_QWORD *)this + 141) + 4 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 1128);
}

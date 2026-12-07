/*
 * XREFs of IsImmersiveBand
 * Callers:
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxRestore@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     IsImmersiveBandOrShellManaged
 *     xxxEnableWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall IsImmersiveBand(__int64 a1)
{
  int v1; // ecx
  __int64 result; // rax

  v1 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL);
  result = 1LL;
  if ( v1 == 1 || v1 == 2 || v1 == 16 )
  {
    return 0LL;
  }
  return result;
}

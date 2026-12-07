/*
 * XREFs of ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 * Callers:
 *     ?DecrementCounter@CDwmNotifyBatch@@IEAAXPEAUHWND__@@@Z
 *     ?IncrementCounter@CDwmNotifyBatch@@IEAA_NPEAUtagWND@@@Z
 *     ?OnExternalSystemOperation@CDwmWindowNotifyBatch@@QEAAXXZ
 *     ?OnRecalcActionApplied@CDwmWindowNotifyBatch@@QEAAXI_N@Z
 * Callees:
 *     _GetProp
 */

_BOOL8 __fastcall CWindowProp::GetProp<CDwmWindowNotifyBatchProp>(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v7; // r9
  __int64 Prop; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 43434), 1LL, v7);
  *a2 = Prop;
  return Prop != 0;
}

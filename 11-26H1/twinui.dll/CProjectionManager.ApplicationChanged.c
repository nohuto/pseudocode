/*
 * XREFs of ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 */

__int64 __fastcall CProjectionManager::ApplicationChanged(RTL_SRWLOCK *a1, struct IImmersiveApplication *a2, int a3)
{
  RTL_SRWLOCK *v3; // rdi

  v3 = a1 - 20;
  if ( HIDWORD(a1[13].Ptr) && a3 == 6 && CProjectingAppList::IsProjectedView(a1 + 5, (struct IUnknown *)a2) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::ApplicationChanged - stop "
                                                                           "projection on IAC_CLOSED");
    CProjectionManager::_DoStopProjecting((__int64)v3, a2, 0LL, 1);
  }
  return 0LL;
}

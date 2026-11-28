/*
 * XREFs of ?lock@?$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x180103488
 * Callers:
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ @ 0x180103448 (-ResetInAppBackState@BackTracker@@AEAAXXZ.c)
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180314850 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180315060 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803152B0 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803156FC (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
        __int64 a1,
        _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx

  *a2 = a1;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 72);
  a2[1] = v3;
  EnterCriticalSection(v3);
  return a2;
}

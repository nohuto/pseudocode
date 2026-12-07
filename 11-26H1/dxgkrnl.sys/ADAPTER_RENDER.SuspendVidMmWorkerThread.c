/*
 * XREFs of ?SuspendVidMmWorkerThread@ADAPTER_RENDER@@AEAAXW4VIDMM_WORKER_THREAD_SUSPEND_REASON@@E@Z
 * Callers:
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 *     ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::SuspendVidMmWorkerThread(ADAPTER_RENDER *a1, unsigned int a2, char a3)
{
  if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(a1) && !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3296;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner() || bExclusiveAccessHeld",
      3296LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)a1 + 95) + 8LL) + 976LL))(
           *((_QWORD *)a1 + 96),
           a2);
}

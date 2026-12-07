/*
 * XREFs of ?ResumeVidMmWorkerThread@ADAPTER_RENDER@@AEAAXEE@Z
 * Callers:
 *     ?Reset@ADAPTER_RENDER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_RENDER::ResumeVidMmWorkerThread(ADAPTER_RENDER *this, char a2, char a3)
{
  __int64 v6; // rdx

  if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(this) && !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3305;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner() || bAdapterLockHeld",
      3305LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LOBYTE(v6) = a3 != 0;
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*((_QWORD *)this + 95) + 8LL) + 984LL))(
    *((_QWORD *)this + 96),
    v6);
}

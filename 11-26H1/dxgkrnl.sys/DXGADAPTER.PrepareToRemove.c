/*
 * XREFs of ?PrepareToRemove@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     DpiPowerArbiterThread
 * Callees:
 *     ?_ReleaseAllPoFxResources@MONITOR_MGR@@QEAAXXZ
 *     ?DdiPowerRuntimeControlRequest@DXGADAPTER@@QEAAJPEBU_GUID@@PEAX_K12PEA_K@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::PrepareToRemove(DXGADAPTER *this)
{
  __int64 v2; // rax
  MONITOR_MGR *v3; // rcx
  __int64 v4; // rcx

  *((_DWORD *)this + 50) = 6;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9293;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      9293LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)this + 418) )
  {
    *((_BYTE *)this + 3774) = 1;
    if ( !KeCancelTimer((PKTIMER)((char *)this + 3888)) )
    {
      KeFlushQueuedDpcs();
      if ( !KeCancelTimer((PKTIMER)((char *)this + 3888)) )
      {
        KeFlushQueuedDpcs();
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 40LL) + 28LL) >= 0x3008u )
    {
      DXGADAPTER::DdiPowerRuntimeControlRequest(this, &GUID_DXGKDDI_POWER_MANAGEMENT_STOPPED, 0LL, 0LL, 0LL, 0LL, 0LL);
      *((_BYTE *)this + 3777) = 0;
    }
    *((_DWORD *)this + 1004) = 0;
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1388;
    }
    v2 = *((_QWORD *)this + 404);
    if ( v2 )
    {
      v3 = *(MONITOR_MGR **)(v2 + 112);
      if ( v3 )
      {
        MONITOR_MGR::_ReleaseAllPoFxResources(v3);
      }
    }
  }
  v4 = *((_QWORD *)this + 405);
  if ( v4 )
  {
    ADAPTER_RENDER::FlushScheduler(v4, 5, 0xFFFFFFFFLL, 0);
  }
}

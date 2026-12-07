/*
 * XREFs of ?MonitorAcquireMonitorPendingEvent@@YAJPEAXPEAPEAU_MONITOR_PENDING_EVENT@@@Z
 * Callers:
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorAcquireMonitorPendingEvent(DXGADAPTER *this, struct _MONITOR_PENDING_EVENT **a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rax
  struct _MONITOR_PENDING_EVENT *v8; // rcx
  __int64 result; // rax

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  WdLogGlobalForLineNumber = 4971;
  if ( !this || !a2 )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4994;
  }
  v5 = *((_QWORD *)this + 404);
  if ( !v5 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 4998;
    return result;
  }
  v6 = *(_QWORD *)(v5 + 112);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 5011;
    return 3221225485LL;
  }
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(ADAPTER_DISPLAY **)(v6 + 24)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 911;
  }
  v7 = *(_QWORD *)(v6 + 752);
  if ( v7 )
  {
    if ( *(int *)(v7 + 16) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 920;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 752) + 16LL));
  }
  v8 = *(struct _MONITOR_PENDING_EVENT **)(v6 + 752);
  result = 0LL;
  *a2 = v8;
  if ( !v8 )
  {
    return 3221225473LL;
  }
  return result;
}

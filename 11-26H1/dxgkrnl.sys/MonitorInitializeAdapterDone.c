/*
 * XREFs of ?MonitorInitializeAdapterDone@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?_OnAdapterInitializationDone@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorInitializeAdapterDone(
        PERESOURCE *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  MONITOR_MGR *v7; // rcx

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  WdLogGlobalForLineNumber = 374;
  if ( !this )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 392;
  }
  result = (__int64)this[404];
  if ( result )
  {
    v7 = *(MONITOR_MGR **)(result + 112);
    if ( !v7 )
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 412;
      return 3221225485LL;
    }
    return MONITOR_MGR::_OnAdapterInitializationDone(v7, a2, v6);
  }
  return result;
}

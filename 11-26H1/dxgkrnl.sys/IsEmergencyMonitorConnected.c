/*
 * XREFs of ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 * Callers:
 *     DxgkUpdateGdiInfo
 * Callees:
 *     ?_IsUsingSimulatedMonitor@MONITOR_MGR@@QEAAEXZ
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 */

__int64 __fastcall IsEmergencyMonitorConnected(DXGADAPTER *a1, __int64 a2, bool *a3)
{
  int v3; // edi
  char IsUsingSimulatedMonitor; // si
  int v5; // ebp
  unsigned int v7; // r15d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  MONITOR_MGR *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  IsUsingSimulatedMonitor = 0;
  *a3 = 0;
  v5 = 0;
  v17 = 0;
  v7 = a2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2, a3) + 24) = a1;
  WdLogGlobalForLineNumber = 443;
  if ( a1 )
  {
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 463;
    }
    v12 = *((_QWORD *)a1 + 404);
    if ( v12 )
    {
      v13 = *(MONITOR_MGR **)(v12 + 112);
      if ( v13 )
      {
        IsUsingSimulatedMonitor = MONITOR_MGR::_IsUsingSimulatedMonitor(v13);
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)a1);
        WdLogGlobalForLineNumber = 480;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 467;
    }
  }
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v10, v9, v11) + 24) = a1;
  WdLogGlobalForLineNumber = 514;
  if ( a1 )
  {
    v14 = *((_QWORD *)a1 + 404);
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 112);
      if ( v15 )
      {
        v5 = *(_DWORD *)(v15 + 32);
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)a1);
        WdLogGlobalForLineNumber = 549;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 536;
    }
  }
  if ( IsUsingSimulatedMonitor )
  {
    if ( v5 == 1 )
    {
      v3 = DmmEnumClientVidPnPathTargetsFromSource(a1, v7, 0LL, &v17);
      if ( v3 >= 0 )
      {
        return (unsigned int)IsTargetEmergencySimulatedMonitor(a1, v17, a3);
      }
    }
  }
  return (unsigned int)v3;
}

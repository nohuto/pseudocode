/*
 * XREFs of ?AddingMonitorOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W42@I@Z
 * Callers:
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall ADAPTER_DISPLAY::AddingMonitorOrientation(
        ADAPTER_DISPLAY *this,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  int v4; // esi
  char v6; // r14
  MONITOR_MGR *v7; // r10
  __int64 v8; // rbx
  int v9; // eax
  int v10; // ebx
  char v11; // al
  struct DXGMONITOR *v13; // rdx
  void *v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v17[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]

  v3 = *((_QWORD *)this + 2);
  LOBYTE(v4) = 0;
  v6 = a2;
  if ( !v3 || a3 == -1 )
  {
    v10 = -1073741811;
  }
  else
  {
    if ( !*(_QWORD *)(v3 + 3232) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 854;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 3232) + 112LL) )
    {
      v14 = retaddr;
      v15 = 0LL;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v14);
      MONITOR_MGR::_GetMonitorInstance(v7, a3, 1, (struct MONITOR_REF_ACCESSOR *)&v14);
      v8 = v15;
      v16 = v15;
      if ( v15 )
      {
        MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)(v15 + 40));
      }
      v17[0] = retaddr;
      v9 = 2;
      do
      {
        v17[1] = v8;
        --v9;
      }
      while ( v9 );
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v17);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v14);
    }
    else
    {
      WdLogSingleEntry1(2LL, v3);
      WdLogGlobalForLineNumber = 863;
      CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v16, v13);
      v8 = v16;
    }
    if ( v8 )
    {
      if ( *(_DWORD *)(v8 + 312) != *(_DWORD *)(v8 + 304) )
      {
        v4 = *(_DWORD *)(v8 + 312);
      }
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v8 + 40));
      v16 = 0LL;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v17);
      if ( v16 )
      {
        MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v16 + 40));
      }
      v10 = 0;
    }
    else
    {
      v10 = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 2785;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v17);
      if ( v16 )
      {
        MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v16 + 40));
      }
    }
  }
  v11 = 0;
  if ( v10 >= 0 )
  {
    v11 = v4;
  }
  return ((v6 - 1 + v11) & 3u) + 1;
}

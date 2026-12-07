/*
 * XREFs of ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 * Callers:
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_AcquireLockExclusive@?$MonitorLockableComponentBase@$0BK@@@QEAAXXZ
 *     ?_ChangeLIDStatus@DXGMONITOR@@QEAAX_N@Z
 *     ?_ChangePowerStatus@DXGMONITOR@@QEAAX_N@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 */

__int64 __fastcall MONITOR_MGR::_EnableDisableMonitorInternal(
        __int64 a1,
        unsigned int a2,
        char a3,
        int a4,
        __int64 a5,
        GUID *a6,
        _BYTE *a7)
{
  char v7; // r13
  __int64 v8; // rsi
  __int64 v12; // rcx
  __int64 v13; // rbx
  _BYTE *v14; // r15
  __int64 v15; // rcx
  __int64 v17; // rax
  char v18; // dl
  DXGMONITOR *v19[13]; // [rsp+40h] [rbp-68h] BYREF
  char v20; // [rsp+B0h] [rbp+8h] BYREF

  v7 = 0;
  v8 = a2;
  if ( (unsigned int)(a4 - 1) > 1 && a4 != 8 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3445;
  }
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v20, a1);
  v12 = *(_QWORD *)(a1 + 40);
  if ( v12 == a1 + 40 )
  {
    v13 = 0LL;
  }
  else
  {
    v13 = v12 - 152;
    if ( !v12 )
    {
      v13 = 0LL;
    }
  }
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v20);
  if ( v13 )
  {
    v14 = a7;
    do
    {
      if ( (_DWORD)v8 == -1 || *(_DWORD *)(v13 + 180) == (_DWORD)v8 )
      {
        v7 = 1;
        MonitorLockableComponentBase<26>::_AcquireLockExclusive((_ERESOURCE *)(v13 + 40));
        if ( *(_BYTE *)(*(_QWORD *)(v13 + 264) + 8LL) && v14 )
        {
          *v14 = 1;
        }
        if ( a4 == 1 )
        {
          DXGMONITOR::_ChangeLIDStatus((DXGMONITOR *)v13, a3 != 0);
        }
        else if ( a4 != 8 || *(_DWORD *)(*(_QWORD *)(v13 + 240) + 16LL) != 1 || a3 )
        {
          DXGMONITOR::_ChangePowerStatus((DXGMONITOR *)v13, a3 != 0);
        }
        MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v13 + 40));
        if ( *(_DWORD *)(v13 + 280) != 1 )
        {
          v17 = *(_QWORD *)(v13 + 296);
          if ( v17 )
          {
            if ( *(_DWORD *)(v17 + 280) != 1 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 3512;
            }
            MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
              (MONITOR_REF_LOCK_ACCESSOR *)v19,
              (const struct MONITOR_REF_ACCESSOR *)(v13 + 288));
            v18 = a3 != 0;
            if ( a4 == 1 )
            {
              DXGMONITOR::_ChangeLIDStatus(v19[0], v18);
            }
            else
            {
              DXGMONITOR::_ChangePowerStatus(v19[0], v18);
            }
            MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v19);
          }
        }
      }
      MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v20, a1);
      v15 = *(_QWORD *)(v13 + 152);
      if ( v15 == a1 + 40 )
      {
        v13 = 0LL;
      }
      else
      {
        v13 = v15 - 152;
        if ( !v15 )
        {
          v13 = 0LL;
        }
      }
      MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v20);
    }
    while ( v13 );
    if ( v7 )
    {
      goto LABEL_24;
    }
  }
  if ( (_DWORD)v8 == -1 || a4 == 2 || a4 == 8 )
  {
LABEL_24:
    MONITOR_MGR::_IssueMonitorEvent(a1 + 8, v8, a4, a5, 0, a6, 0);
    MONITOR_MGR::_LogMonitorPresentEvent(a1, (a3 != 0) + 9, v8, 0, 0LL);
  }
  else
  {
    WdLogSingleEntry2(2LL, v8, a1);
    WdLogGlobalForLineNumber = 3565;
  }
  return 0LL;
}

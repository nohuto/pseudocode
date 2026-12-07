/*
 * XREFs of ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 * Callers:
 *     ?_CleanUpFromSimulatedMonitor@MONITOR_MGR@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ??1?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_IsMonitorDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?reset@?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@wistd@@QEAAX$$T@Z
 */

__int64 __fastcall MONITOR_MGR::_EnableDisableMonitor(
        __int64 a1,
        unsigned int a2,
        char a3,
        int a4,
        unsigned __int64 a5,
        GUID *a6,
        _BYTE *a7)
{
  int v7; // esi
  int v11; // ebx
  char v12; // al
  char v13; // dl
  char v14; // r14
  int v15; // r8d
  char v16; // bl
  unsigned int v17; // r12d
  SIZE_T v18; // rax
  __int64 v19; // rbx
  __int64 v20; // r14
  __int64 j; // rcx
  __int64 v22; // rsi
  __int64 v23; // rsi
  __int64 v24; // r15
  int v25; // eax
  __int64 i; // rcx
  __int64 v27; // rbx
  __int64 v28; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v29[8]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v30; // [rsp+50h] [rbp-31h] BYREF
  _OWORD v31[6]; // [rsp+58h] [rbp-29h] BYREF

  v7 = a4;
  if ( a7 )
  {
    *a7 = 0;
  }
  if ( (unsigned int)(a4 - 1) > 1 && a4 != 8 )
  {
    return 3221225485LL;
  }
  *((_QWORD *)&v31[0] + 1) = a5;
  DWORD1(v31[0]) = a4;
  v31[1] = 0LL;
  if ( a2 != -1 )
  {
    return MONITOR_MGR::_EnableDisableMonitorInternal(a1, a2, a3, a4, a5, a6, a7);
  }
  v11 = a3 & 1 | (2 * (*(_BYTE *)(a1 + 16) & 1 | (2 * (*(_BYTE *)(a1 + 17) & 1 | (2 * (*(_BYTE *)(a1 + 18) & 1))))));
  if ( a4 != 2 && a4 != 8 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3227;
  }
  if ( a5 >= 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3242;
  }
  v12 = a3 == 0;
  if ( v7 == 8 )
  {
    *(_BYTE *)(a1 + 17) = v12;
    v12 = *(_BYTE *)(a1 + 18);
  }
  else
  {
    *(_BYTE *)(a1 + 18) = v12;
  }
  v13 = *(_BYTE *)(a1 + 17);
  if ( v13 || v12 )
  {
    v14 = 0;
    v28 = 1LL;
    v15 = 0;
  }
  else
  {
    v14 = 1;
    v28 = 0LL;
    v15 = 16;
  }
  LODWORD(v31[0]) = v11 | v15 | (32 * (v13 & 1 | (2 * (v12 & 1))));
  MONITOR_MGR::_LogMonitorPresentEvent(a1, 14, 0xFFFFFFFF, 0, v31);
  v16 = 0;
  if ( *(_BYTE *)(a1 + 18) && *(_BYTE *)(a1 + 17) )
  {
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v29, a1);
    for ( i = *(_QWORD *)(a1 + 40); ; i = *(_QWORD *)(v27 + 152) )
    {
      if ( i == a1 + 40 )
      {
        v27 = 0LL;
      }
      else
      {
        v27 = i - 152;
        if ( !i )
        {
          v27 = 0LL;
        }
      }
      MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v29);
      if ( !v27 )
      {
        v16 = 0;
        goto LABEL_16;
      }
      v30 = v27;
      MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)(v27 + 40));
      if ( *(_DWORD *)(*(_QWORD *)(v27 + 240) + 16LL) )
      {
        if ( !DXGMONITOR::_IsMonitorDisabled((DXGMONITOR *)v27) )
        {
          break;
        }
      }
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v27 + 40));
      MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v29, a1);
    }
    v16 = 1;
    RESOURCE_LOCK<DXGMONITOR>::~RESOURCE_LOCK<DXGMONITOR>(&v30);
  }
LABEL_16:
  if ( v14 != *(_BYTE *)(a1 + 16) || v16 )
  {
    if ( v7 != 8 )
    {
      v7 = 2;
    }
    v17 = MONITOR_MGR::_EnableDisableMonitorInternal(a1, 0xFFFFFFFF, v14, v7, v28, a6, a7);
    *(_BYTE *)(a1 + 16) = v14;
    return v17;
  }
  v17 = 0;
  if ( !a3 || v14 || !*(_BYTE *)(a1 + 17) )
  {
    return v17;
  }
  v18 = 4LL * *(unsigned int *)(a1 + 32);
  if ( !is_mul_ok(*(unsigned int *)(a1 + 32), 4uLL) )
  {
    v18 = -1LL;
  }
  v28 = (__int64)operator new[](v18, 0x4D677844u, POOL_FLAG_PAGED);
  v19 = v28;
  if ( v28 )
  {
    v20 = 0LL;
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v30, a1);
    for ( j = *(_QWORD *)(a1 + 40); j != a1 + 40; j = *(_QWORD *)(v22 + 152) )
    {
      v22 = j - 152;
      if ( !j )
      {
        v22 = 0LL;
      }
      if ( !v22 )
      {
        break;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v22 + 240) + 16LL) && DXGMONITOR::_IsMonitorDisabled((DXGMONITOR *)v22) )
      {
        *(_DWORD *)(v19 + 4 * v20) = *(_DWORD *)(v22 + 180);
        v20 = (unsigned int)(v20 + 1);
      }
    }
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v30);
    v23 = 0LL;
    if ( (_DWORD)v20 )
    {
      do
      {
        v24 = *(unsigned int *)(v19 + 4 * v23);
        if ( (_DWORD)v24 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3384;
        }
        v25 = MONITOR_MGR::_EnableDisableMonitorInternal(a1, v24, 1, 2, 0LL, a6, a7);
        if ( v25 < 0 )
        {
          WdLogSingleEntry3(2LL, v24, a1, v25);
          WdLogGlobalForLineNumber = 3391;
        }
        v23 = (unsigned int)(v23 + 1);
      }
      while ( (unsigned int)v23 < (unsigned int)v20 );
      v17 = 0;
    }
    wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&v28);
    return v17;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 3356;
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&v28);
  return 3221225495LL;
}

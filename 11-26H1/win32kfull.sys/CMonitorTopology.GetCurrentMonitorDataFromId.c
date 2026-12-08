/*
 * XREFs of ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 * Callers:
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 * Callees:
 *     ?ContainsHash@MonitorId@CMonitorTopology@@QEBA_NAEBUD3DKMT_HASH@@PEAI@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

const struct CMonitorTopology::MonitorData *__fastcall CMonitorTopology::GetCurrentMonitorDataFromId(
        const struct CMonitorTopology::MonitorId *a1,
        __int64 a2)
{
  char v2; // r12
  __int64 UserSessionState; // r15
  __int64 v5; // r13
  __int64 i; // rdi
  __int64 v7; // rax
  __int64 v9; // rsi
  __int64 j; // rdi
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rax
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2;
  if ( *((_DWORD *)a1 + 2) )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    v5 = *(_QWORD *)(UserSessionState + 72488)
       + 8
       * (*(unsigned int *)(*(_QWORD *)(UserSessionState + 72488) + 8LL)
        + 8LL * *(unsigned int *)(*(_QWORD *)(UserSessionState + 72488) + 8LL)
        + 2);
    if ( *(_DWORD *)(v5 + 56) )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 2); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)a1;
        v17 = 0;
        if ( CMonitorTopology::MonitorId::ContainsHash(
               (CMonitorTopology::MonitorId *)(v5 + 48),
               (const struct D3DKMT_HASH *)(v7 + 20 * i),
               &v17) )
        {
          if ( !v2 || !v17 )
          {
            return (const struct CMonitorTopology::MonitorData *)v5;
          }
          return 0LL;
        }
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(UserSessionState + 72488) + 4LL) > 1u )
    {
      v9 = 0LL;
LABEL_12:
      if ( (unsigned int)v9 < *((_DWORD *)a1 + 2) )
      {
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v11 = *(_QWORD *)(UserSessionState + 72488);
          if ( (unsigned int)j >= *(_DWORD *)(v11 + 4) )
          {
            v9 = (unsigned int)(v9 + 1);
            goto LABEL_12;
          }
          v12 = v11 + 8 * ((unsigned int)j + 8 * j + 2);
          if ( *(_DWORD *)(v12 + 56) )
          {
            if ( v12 != v5 )
            {
              v13 = *(_QWORD *)a1;
              v17 = 0;
              if ( CMonitorTopology::MonitorId::ContainsHash(
                     (CMonitorTopology::MonitorId *)(v12 + 48),
                     (const struct D3DKMT_HASH *)(v13 + 20 * v9),
                     &v17) )
              {
                break;
              }
            }
          }
        }
        if ( !v2 || !v17 )
        {
          return (const struct CMonitorTopology::MonitorData *)v12;
        }
      }
    }
  }
  else
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 70528),
        3u,
        7u,
        0xAu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
  }
  return 0LL;
}

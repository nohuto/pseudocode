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
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // r12
  __int64 UserSessionState; // r15
  __int64 v7; // r13
  __int64 i; // rdi
  __int64 v9; // rax
  __int64 v11; // rsi
  __int64 j; // rdi
  __int64 v13; // rdx
  __int64 v14; // rbp
  __int64 v15; // rax
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  unsigned int v19; // [rsp+70h] [rbp+8h] BYREF

  v4 = a2;
  if ( *((_DWORD *)a1 + 2) )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    v7 = *(_QWORD *)(UserSessionState + 72488)
       + 8
       * (*(unsigned int *)(*(_QWORD *)(UserSessionState + 72488) + 8LL)
        + 8LL * *(unsigned int *)(*(_QWORD *)(UserSessionState + 72488) + 8LL)
        + 2);
    if ( *(_DWORD *)(v7 + 56) )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 2); i = (unsigned int)(i + 1) )
      {
        v9 = *(_QWORD *)a1;
        v19 = 0;
        if ( CMonitorTopology::MonitorId::ContainsHash(
               (CMonitorTopology::MonitorId *)(v7 + 48),
               (const struct D3DKMT_HASH *)(v9 + 20 * i),
               &v19) )
        {
          if ( !v4 || !v19 )
          {
            return (const struct CMonitorTopology::MonitorData *)v7;
          }
          return 0LL;
        }
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(UserSessionState + 72488) + 4LL) > 1u )
    {
      v11 = 0LL;
LABEL_12:
      if ( (unsigned int)v11 < *((_DWORD *)a1 + 2) )
      {
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v13 = *(_QWORD *)(UserSessionState + 72488);
          if ( (unsigned int)j >= *(_DWORD *)(v13 + 4) )
          {
            v11 = (unsigned int)(v11 + 1);
            goto LABEL_12;
          }
          v14 = v13 + 8 * ((unsigned int)j + 8 * j + 2);
          if ( *(_DWORD *)(v14 + 56) )
          {
            if ( v14 != v7 )
            {
              v15 = *(_QWORD *)a1;
              v19 = 0;
              if ( CMonitorTopology::MonitorId::ContainsHash(
                     (CMonitorTopology::MonitorId *)(v14 + 48),
                     (const struct D3DKMT_HASH *)(v15 + 20 * v11),
                     &v19) )
              {
                break;
              }
            }
          }
        }
        if ( !v4 || !v19 )
        {
          return (const struct CMonitorTopology::MonitorData *)v14;
        }
      }
    }
  }
  else
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 70528),
        3u,
        7u,
        0xAu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
  }
  return 0LL;
}

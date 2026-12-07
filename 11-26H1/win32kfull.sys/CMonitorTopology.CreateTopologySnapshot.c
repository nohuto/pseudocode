/*
 * XREFs of ?CreateTopologySnapshot@CMonitorTopology@@SAPEAV1@XZ
 * Callers:
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callees:
 *     ?ValidateTopology@CMonitorTopology@@SAXPEBV1@@Z
 *     GreGetMonitorHash
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dqddddddddd
 *     WPP_RECORDER_AND_TRACE_SF_Ld
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CMonitorTopology *__fastcall CMonitorTopology::CreateTopologySnapshot(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int ***v4; // r14
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r9
  _DWORD *v8; // r15
  __int64 v9; // rdx
  char v10; // di
  int v11; // ebp
  unsigned int *i; // rbx
  char v13; // r12
  char v14; // si
  __int64 v15; // r13
  int MonitorHash; // eax
  __int64 v17; // rdx
  int v18; // r13d
  const struct CMonitorTopology *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r9
  char v22; // si
  char v24; // si
  char v25; // bp
  char v26; // r15
  _DWORD *v27; // r13
  int v28; // ebp
  __int64 v29; // rax
  __int64 v30; // r15
  unsigned int *v31; // rbx
  char v32; // bp
  __int64 v33; // r8
  int v34; // eax
  WPP_TRACE_CONTROL_BLOCK *v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // r15d
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // r9
  bool v42; // al
  __int64 v43; // rcx
  __int64 v44; // r9
  char v45; // r15
  unsigned int j; // edx
  __int64 v47; // rax
  char v48; // di
  char v49; // si
  unsigned int *v50; // rcx
  void *v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rax
  __int64 UserSessionState; // rax
  char v58; // r12
  __int64 v59; // rax
  unsigned int *v60; // rcx
  void *v61; // r9
  __int64 v62; // rax
  char v63; // bp
  char v64; // r12
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // [rsp+20h] [rbp-108h]
  __int64 v68; // [rsp+28h] [rbp-100h]
  __int64 v69; // [rsp+30h] [rbp-F8h]
  __int64 v70; // [rsp+38h] [rbp-F0h]
  __int64 v71; // [rsp+40h] [rbp-E8h]
  unsigned int v72; // [rsp+40h] [rbp-E8h]
  __int64 v73; // [rsp+48h] [rbp-E0h]
  unsigned int ***v74; // [rsp+B8h] [rbp-70h]
  __int64 v75; // [rsp+C8h] [rbp-60h]
  _DWORD *v76; // [rsp+D0h] [rbp-58h]
  __int64 v77; // [rsp+D8h] [rbp-50h]
  int v78; // [rsp+130h] [rbp+8h]
  int v79; // [rsp+130h] [rbp+8h]
  char v80; // [rsp+130h] [rbp+8h]
  __int64 v81; // [rsp+130h] [rbp+8h]
  __int64 v82; // [rsp+138h] [rbp+10h]
  char v83; // [rsp+138h] [rbp+10h]
  int v84; // [rsp+140h] [rbp+18h]
  int v85; // [rsp+148h] [rbp+20h] BYREF

  v4 = (unsigned int ***)(W32GetUserSessionState(a1, a2, a3, a4) + 58104);
  v74 = v4;
  v5 = ***v4;
  if ( v5 >= 0xFFFF || !v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 415);
  }
  v8 = (_DWORD *)Win32AllocPoolZInit(4LL * ***v4, 1919775573LL);
  if ( !v8 )
  {
    v48 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v50 = **v4;
      v72 = *v50;
      v51 = *(void **)(W32GetUserSessionState(v50, v6, 0LL, v7) + 70528);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v48,
        v49,
        v51,
        2u,
        7u,
        0xBu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v72);
    }
    return 0LL;
  }
  v9 = 0LL;
  v10 = 1;
  v78 = 0;
  v11 = 0;
  for ( i = (*v4)[13]; i; ++v11 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)i + 5) + 24LL) & 1) != 0 )
    {
      v82 = *((_QWORD *)i + 10);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v13 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v14 = 0;
      }
      if ( v13 || v14 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, 0LL, v7);
        v15 = v82;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(UserSessionState + 70528),
          5u,
          7u,
          0xCu,
          (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
          v82);
      }
      else
      {
        v15 = *((_QWORD *)i + 10);
      }
      MonitorHash = GreGetMonitorHash(v15, (__int64)&v8[v11], 0LL);
      v7 = 0x80000000LL;
      v18 = MonitorHash;
      if ( (int)(MonitorHash + 0x80000000) >= 0 && MonitorHash != -1073741789 )
      {
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, 0LL, 0x80000000LL);
          LODWORD(v71) = v18;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v24,
            v58,
            *(void **)(v59 + 70528),
            2u,
            7u,
            0xDu,
            (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
            v71);
        }
        v8[v11] = 0;
      }
      v9 = (unsigned int)(v8[v11] + v78);
      v78 += v8[v11];
    }
    i = (unsigned int *)*((_QWORD *)i + 7);
  }
  v76 = (_DWORD *)Win32AllocPoolZInit(20 * (_DWORD)v9 + 8 * (9 * (***v4 - 1) + 11), 1919775573LL);
  v19 = (const struct CMonitorTopology *)v76;
  if ( v76 )
  {
    for ( j = 0; j < ***v4; v76[18 * v47 + 18] = v8[v47] )
    {
      v47 = j++;
    }
  }
  Win32FreePool(v8);
  if ( !v76 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v10 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v60 = **v4;
      LODWORD(v71) = *v60;
      v61 = *(void **)(W32GetUserSessionState(v60, v20, 0LL, v21) + 70528);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        v22,
        v61,
        2u,
        7u,
        0xEu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v71);
    }
    return 0LL;
  }
  *v76 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v25 = 0;
  }
  v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetCurrentWin32kSessionId();
    v56 = W32GetUserSessionState(v53, v52, v54, v55);
    WPP_RECORDER_AND_TRACE_SF_Ld(WPP_GLOBAL_Control->Logger, v25, v26, *(void **)(v56 + 70528), v67, v68, v69, v70);
  }
  v27 = v76 + 4;
  v28 = 0;
  v84 = 0;
  v29 = ***v4;
  v76[1] = v29;
  v30 = (__int64)&v76[18 * v29 + 4];
  v31 = (*v4)[13];
  while ( v31 )
  {
    v43 = *((_QWORD *)v31 + 5);
    if ( (*(_DWORD *)(v43 + 24) & 1) != 0 )
    {
      *(_OWORD *)(v27 + 2) = *(_OWORD *)(v43 + 28);
      *(_OWORD *)(v27 + 6) = *(_OWORD *)(*((_QWORD *)v31 + 5) + 44LL);
      *((_WORD *)v27 + 20) = *(_WORD *)(*((_QWORD *)v31 + 5) + 60LL);
      v27[16] = *(unsigned __int16 *)(*((_QWORD *)(*v4)[13] + 5) + 62LL);
      if ( *(_WORD *)(*((_QWORD *)(*v4)[13] + 5) + 62LL) != *(_WORD *)(*((_QWORD *)v31 + 5) + 62LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 520);
      }
      if ( *(_WORD *)(*((_QWORD *)(*v4)[13] + 5) + 62LL) > *(_WORD *)(*((_QWORD *)v31 + 5) + 60LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 522);
      }
      if ( (unsigned int)HdevFromMonitor((__int64)v31) != -1 )
      {
        *(_QWORD *)v27 = *(_QWORD *)v31;
      }
      v35 = (WPP_TRACE_CONTROL_BLOCK *)(unsigned int)v27[14];
      *((_QWORD *)v27 + 6) = v30;
      v77 = v30 + 20LL * (_QWORD)v35;
      if ( (_DWORD)v35 )
      {
        v81 = *((_QWORD *)v31 + 10);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v45 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v32 = 0;
        }
        if ( v45 || v32 )
        {
          v62 = W32GetUserSessionState(WPP_GLOBAL_Control, v39, 0LL, v44);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v45,
            v32,
            *(void **)(v62 + 70528),
            5u,
            7u,
            0x10u,
            (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
            v81);
        }
        v33 = *((_QWORD *)v27 + 6);
        v85 = v27[14];
        v34 = GreGetMonitorHash(v81, (__int64)&v85, v33);
        v38 = v85;
        v39 = 0LL;
        v79 = v34;
        if ( v34 < 0 || v85 != v27[14] )
        {
          if ( v85 != v27[14] )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 545);
            v38 = v85;
            v39 = 0LL;
          }
          v35 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v63 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v63 = 0;
          }
          v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v63 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v65 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v36, v37);
            LODWORD(v73) = v38;
            LODWORD(v71) = v79;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v63,
              v64,
              *(void **)(v65 + 70528),
              3u,
              7u,
              0x11u,
              (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
              v71,
              v73);
            v39 = 0LL;
          }
          *((_QWORD *)v27 + 6) = 0LL;
          v27[14] = 0;
        }
        v28 = v84;
      }
      if ( v31 == *(unsigned int **)(GetDispInfo(v35, v39) + 96) )
      {
        *((_DWORD *)v19 + 2) = v28;
      }
      v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v80 = v42;
      v83 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v75 = *(_QWORD *)v27;
        v66 = W32GetUserSessionState(v27, v40, 0LL, v41);
        v28 = v84;
        HIDWORD(v73) = HIDWORD(v75);
        WPP_RECORDER_AND_TRACE_SF_dqddddddddd(
          WPP_GLOBAL_Control->Logger,
          v80,
          v83,
          *(void **)(v66 + 70528),
          v67,
          v68,
          v69,
          v70);
        v19 = (const struct CMonitorTopology *)v76;
        v4 = v74;
      }
      v30 = v77;
      v84 = ++v28;
    }
    v31 = (unsigned int *)*((_QWORD *)v31 + 7);
    v27 += 18;
  }
  if ( *((_DWORD *)v19 + 1) != v28 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 578);
  }
  if ( !*((_DWORD *)v19 + 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 579);
  }
  CMonitorTopology::ValidateTopology(v19);
  return v19;
}

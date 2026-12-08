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

struct CMonitorTopology *__fastcall CMonitorTopology::CreateTopologySnapshot(__int64 a1, __int64 a2)
{
  unsigned int ***v2; // r14
  unsigned int v3; // eax
  __int64 v4; // rdx
  _DWORD *v5; // r15
  __int64 v6; // rdx
  char v7; // di
  int v8; // ebp
  unsigned int *i; // rbx
  char v10; // r12
  char v11; // si
  __int64 v12; // r13
  __int64 v13; // rdx
  int MonitorHash; // r13d
  const struct CMonitorTopology *v15; // rsi
  __int64 v16; // rdx
  char v17; // si
  char v19; // si
  char v20; // bp
  char v21; // r15
  _DWORD *v22; // r13
  int v23; // ebp
  __int64 v24; // rax
  __int64 v25; // r15
  unsigned int *v26; // rbx
  char v27; // bp
  __int64 v28; // r8
  int v29; // eax
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  int v31; // r15d
  __int64 v32; // rdx
  __int64 v33; // rdx
  bool v34; // al
  __int64 v35; // rcx
  char v36; // r15
  unsigned int j; // edx
  __int64 v38; // rax
  char v39; // di
  char v40; // si
  unsigned int *v41; // rcx
  void *v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 UserSessionState; // rax
  char v47; // r12
  __int64 v48; // rax
  unsigned int *v49; // rcx
  void *v50; // r9
  __int64 v51; // rax
  char v52; // bp
  char v53; // r12
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // [rsp+20h] [rbp-108h]
  __int64 v57; // [rsp+28h] [rbp-100h]
  __int64 v58; // [rsp+30h] [rbp-F8h]
  __int64 v59; // [rsp+38h] [rbp-F0h]
  __int64 v60; // [rsp+40h] [rbp-E8h]
  unsigned int v61; // [rsp+40h] [rbp-E8h]
  __int64 v62; // [rsp+48h] [rbp-E0h]
  unsigned int ***v63; // [rsp+B8h] [rbp-70h]
  __int64 v64; // [rsp+C8h] [rbp-60h]
  _DWORD *v65; // [rsp+D0h] [rbp-58h]
  __int64 v66; // [rsp+D8h] [rbp-50h]
  int v67; // [rsp+130h] [rbp+8h]
  int v68; // [rsp+130h] [rbp+8h]
  char v69; // [rsp+130h] [rbp+8h]
  __int64 v70; // [rsp+130h] [rbp+8h]
  __int64 v71; // [rsp+138h] [rbp+10h]
  char v72; // [rsp+138h] [rbp+10h]
  int v73; // [rsp+140h] [rbp+18h]
  int v74; // [rsp+148h] [rbp+20h] BYREF

  v2 = (unsigned int ***)(W32GetUserSessionState(a1, a2) + 58104);
  v63 = v2;
  v3 = ***v2;
  if ( v3 >= 0xFFFF || !v3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 415);
  }
  v5 = (_DWORD *)Win32AllocPoolZInit(4LL * ***v2, 1919775573LL);
  if ( !v5 )
  {
    v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v41 = **v2;
      v61 = *v41;
      v42 = *(void **)(W32GetUserSessionState(v41, v4) + 70528);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v39,
        v40,
        v42,
        2u,
        7u,
        0xBu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v61);
    }
    return 0LL;
  }
  v6 = 0LL;
  v7 = 1;
  v67 = 0;
  v8 = 0;
  for ( i = (*v2)[13]; i; ++v8 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)i + 5) + 24LL) & 1) != 0 )
    {
      v71 = *((_QWORD *)i + 10);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v10 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v11 = 0;
      }
      if ( v10 || v11 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
        v12 = v71;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(UserSessionState + 70528),
          5u,
          7u,
          0xCu,
          (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
          v71);
      }
      else
      {
        v12 = *((_QWORD *)i + 10);
      }
      MonitorHash = GreGetMonitorHash(v12, (__int64)&v5[v8], 0LL);
      if ( (int)(MonitorHash + 0x80000000) >= 0 && MonitorHash != -1073741789 )
      {
        v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
          LODWORD(v60) = MonitorHash;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v19,
            v47,
            *(void **)(v48 + 70528),
            2u,
            7u,
            0xDu,
            (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
            v60);
        }
        v5[v8] = 0;
      }
      v6 = (unsigned int)(v5[v8] + v67);
      v67 += v5[v8];
    }
    i = (unsigned int *)*((_QWORD *)i + 7);
  }
  v65 = (_DWORD *)Win32AllocPoolZInit(20 * (_DWORD)v6 + 8 * (9 * (***v2 - 1) + 11), 1919775573LL);
  v15 = (const struct CMonitorTopology *)v65;
  if ( v65 )
  {
    for ( j = 0; j < ***v2; v65[18 * v38 + 18] = v5[v38] )
    {
      v38 = j++;
    }
  }
  Win32FreePool(v5);
  if ( !v65 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v49 = **v2;
      LODWORD(v60) = *v49;
      v50 = *(void **)(W32GetUserSessionState(v49, v16) + 70528);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v7,
        v17,
        v50,
        2u,
        7u,
        0xEu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
        v60);
    }
    return 0LL;
  }
  *v65 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetCurrentWin32kSessionId();
    v45 = W32GetUserSessionState(v44, v43);
    WPP_RECORDER_AND_TRACE_SF_Ld(WPP_GLOBAL_Control->Logger, v20, v21, *(void **)(v45 + 70528), v56, v57, v58, v59);
  }
  v22 = v65 + 4;
  v23 = 0;
  v73 = 0;
  v24 = ***v2;
  v65[1] = v24;
  v25 = (__int64)&v65[18 * v24 + 4];
  v26 = (*v2)[13];
  while ( v26 )
  {
    v35 = *((_QWORD *)v26 + 5);
    if ( (*(_DWORD *)(v35 + 24) & 1) != 0 )
    {
      *(_OWORD *)(v22 + 2) = *(_OWORD *)(v35 + 28);
      *(_OWORD *)(v22 + 6) = *(_OWORD *)(*((_QWORD *)v26 + 5) + 44LL);
      *((_WORD *)v22 + 20) = *(_WORD *)(*((_QWORD *)v26 + 5) + 60LL);
      v22[16] = *(unsigned __int16 *)(*((_QWORD *)(*v2)[13] + 5) + 62LL);
      if ( *(_WORD *)(*((_QWORD *)(*v2)[13] + 5) + 62LL) != *(_WORD *)(*((_QWORD *)v26 + 5) + 62LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 520);
      }
      if ( *(_WORD *)(*((_QWORD *)(*v2)[13] + 5) + 62LL) > *(_WORD *)(*((_QWORD *)v26 + 5) + 60LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 522);
      }
      if ( (unsigned int)HdevFromMonitor((__int64)v26) != -1 )
      {
        *(_QWORD *)v22 = *(_QWORD *)v26;
      }
      v30 = (WPP_TRACE_CONTROL_BLOCK *)(unsigned int)v22[14];
      *((_QWORD *)v22 + 6) = v25;
      v66 = v25 + 20LL * (_QWORD)v30;
      if ( (_DWORD)v30 )
      {
        v70 = *((_QWORD *)v26 + 10);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v36 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v27 = 0;
        }
        if ( v36 || v27 )
        {
          v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v36,
            v27,
            *(void **)(v51 + 70528),
            5u,
            7u,
            0x10u,
            (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
            v70);
        }
        v28 = *((_QWORD *)v22 + 6);
        v74 = v22[14];
        v29 = GreGetMonitorHash(v70, (__int64)&v74, v28);
        v31 = v74;
        v32 = 0LL;
        v68 = v29;
        if ( v29 < 0 || v74 != v22[14] )
        {
          if ( v74 != v22[14] )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 545);
            v31 = v74;
            v32 = 0LL;
          }
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v52 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v52 = 0;
          }
          v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v54 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            LODWORD(v62) = v31;
            LODWORD(v60) = v68;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v52,
              v53,
              *(void **)(v54 + 70528),
              3u,
              7u,
              0x11u,
              (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
              v60,
              v62);
            v32 = 0LL;
          }
          *((_QWORD *)v22 + 6) = 0LL;
          v22[14] = 0;
        }
        v23 = v73;
      }
      if ( v26 == *(unsigned int **)(GetDispInfo(v30, v32) + 96) )
      {
        *((_DWORD *)v15 + 2) = v23;
      }
      v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v69 = v34;
      v72 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v64 = *(_QWORD *)v22;
        v55 = W32GetUserSessionState(v22, v33);
        v23 = v73;
        HIDWORD(v62) = HIDWORD(v64);
        WPP_RECORDER_AND_TRACE_SF_dqddddddddd(
          WPP_GLOBAL_Control->Logger,
          v69,
          v72,
          *(void **)(v55 + 70528),
          v56,
          v57,
          v58,
          v59);
        v15 = (const struct CMonitorTopology *)v65;
        v2 = v63;
      }
      v25 = v66;
      v73 = ++v23;
    }
    v26 = (unsigned int *)*((_QWORD *)v26 + 7);
    v22 += 18;
  }
  if ( *((_DWORD *)v15 + 1) != v23 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 578);
  }
  if ( !*((_DWORD *)v15 + 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 579);
  }
  CMonitorTopology::ValidateTopology(v15);
  return v15;
}

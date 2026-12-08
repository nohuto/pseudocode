/*
 * XREFs of ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 * Callers:
 *     ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnRapidHpdTimeout@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?MinimizeSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?RestoreStateSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?SessionDisconnectEvent@DesktopRecalc@InputTraceLogging@@SAXIH@Z
 *     ?StartDesktopRecalc@DesktopRecalc@InputTraceLogging@@SAXIW4InputTracing_DesktopRecalcInitReason@@IIIII@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?TraceLoggingStartingRecalc@@YAXHIIIIIIIIPEBU_GUID@@HH@Z
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_sdd
 */

char __fastcall DesktopRecalc::StartRecalc(
        DesktopRecalc *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        struct DesktopRecalc::RecalcSignalCounts *a4)
{
  __int64 UserSessionState; // rsi
  CMonitorTopology *v6; // r13
  int v7; // ebx
  int IsDisconnectConnection; // eax
  __int64 v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // r14
  __int64 v12; // rdx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  bool v14; // al
  __int64 v15; // rax
  char v16; // bl
  __int64 v17; // rax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  bool v20; // al
  __int64 v21; // rax
  bool v22; // al
  char v23; // bl
  __int64 v24; // rax
  __int64 v25; // rdx
  volatile signed __int32 *v26; // rbx
  DesktopRecalcSettings *v27; // rcx
  char v28; // si
  char v29; // r12
  int v30; // r15d
  void *v31; // r9
  const char *v32; // rax
  unsigned int v33; // r13d
  unsigned int v34; // r12d
  __int64 v35; // rax
  unsigned int v36; // edi
  int v37; // esi
  int v38; // r15d
  __m128i *started; // rax
  struct tagTHREADINFO *v40; // rax
  unsigned int *v41; // rax
  int v42; // edi
  DesktopRecalcSettings *v43; // rcx
  int v44; // ebx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // [rsp+28h] [rbp-99h]
  __int64 v49; // [rsp+30h] [rbp-91h]
  __int64 v50; // [rsp+38h] [rbp-89h]
  __int64 v51; // [rsp+40h] [rbp-81h]
  char v52; // [rsp+68h] [rbp-59h]
  char v53; // [rsp+68h] [rbp-59h]
  char v54; // [rsp+68h] [rbp-59h]
  char v55; // [rsp+69h] [rbp-58h]
  unsigned int v56; // [rsp+6Ch] [rbp-55h]
  int v57; // [rsp+70h] [rbp-51h]
  int v58; // [rsp+74h] [rbp-4Dh]
  int v59; // [rsp+78h] [rbp-49h]
  unsigned int v60; // [rsp+7Ch] [rbp-45h]
  unsigned int v61; // [rsp+80h] [rbp-41h]
  unsigned int v62; // [rsp+84h] [rbp-3Dh]
  struct _GUID v63; // [rsp+88h] [rbp-39h]
  __int64 v64; // [rsp+A0h] [rbp-21h]
  struct _GUID v65; // [rsp+A0h] [rbp-21h]
  CMonitorTopology *Current; // [rsp+B0h] [rbp-11h] BYREF
  unsigned int v67[24]; // [rsp+B8h] [rbp-9h] BYREF
  char v69; // [rsp+128h] [rbp+67h]

  UserSessionState = W32GetUserSessionState(this, a2);
  v6 = *(CMonitorTopology **)(UserSessionState + 72536);
  if ( v6 )
  {
    v7 = *((_DWORD *)v6 + 3);
  }
  else
  {
    v7 = 0;
  }
  v56 = v7;
  v57 = this != 0LL ? 2 : 0;
  IsDisconnectConnection = UserIsDisconnectConnection();
  LOBYTE(v10) = *(_BYTE *)(UserSessionState + 72533);
  v11 = 1;
  if ( IsDisconnectConnection )
  {
    if ( !(_BYTE)v10 )
    {
      *(_BYTE *)(UserSessionState + 72533) = 1;
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(UserSessionState + 72544) = 0;
        *(_BYTE *)(UserSessionState + 72548) = 0;
      }
      v13 = WPP_GLOBAL_Control;
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v69 = v14;
      v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v13) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v15 = W32GetUserSessionState(v13, v12);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v69,
          v52,
          *(void **)(v15 + 70528),
          4u,
          7u,
          0x9Du,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v7);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v7, 1);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v16,
        *(void **)(v17 + 70528),
        4u,
        7u,
        0x9Eu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    return 0;
  }
  else
  {
    if ( (_BYTE)v10 )
    {
      *(_BYTE *)(UserSessionState + 72533) = 0;
      v19 = WPP_GLOBAL_Control;
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v53 = v20;
      v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v21 = W32GetUserSessionState(v19, v9);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v53,
          v55,
          *(void **)(v21 + 70528),
          4u,
          7u,
          0x9Fu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v7);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v7, 0);
      if ( *(_BYTE *)(UserSessionState + 72532) )
      {
        v57 = 1;
        v10 = WPP_GLOBAL_Control;
        v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v54 = v22;
        v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v54,
            v23,
            *(void **)(v24 + 70528),
            4u,
            7u,
            0xA0u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
      }
    }
    Current = CTopologyManager::GetCurrent((__int64)v10, v9);
    v26 = (volatile signed __int32 *)Current;
    if ( v6 )
    {
      v62 = *((_DWORD *)v6 + 1);
      v61 = CMonitorTopology::CompareToCurrent((__int64)v6, 0LL);
      CMonitorTopology::Release(v6);
    }
    else
    {
      v62 = 0;
      v61 = 0;
    }
    *(_QWORD *)(UserSessionState + 72536) = Current;
    _InterlockedAdd(v26, 1u);
    v27 = (DesktopRecalcSettings *)WPP_GLOBAL_Control;
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v28 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      v30 = v56;
    }
    else
    {
      v30 = v56;
      v31 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v25) + 70528);
      v32 = "for mode change";
      if ( !this )
      {
        v32 = "for SPI_SETWORKAREA";
      }
      WPP_RECORDER_AND_TRACE_SF_sdd(WPP_GLOBAL_Control->Logger, v28, v29, v31, v48, v49, v50, v51, v32);
    }
    v33 = 0;
    v60 = 0;
    v34 = 0;
    v59 = 0;
    v58 = 0;
    if ( this )
    {
      v35 = *((_QWORD *)this + 2);
      v64 = v35;
      if ( v35 )
      {
        v36 = 0;
        v37 = 0;
        v38 = 0;
        do
        {
          started = (__m128i *)DesktopRecalc::StartRecalcForDesktop(v67, v35, (__int64)v26, v57);
          v27 = (DesktopRecalcSettings *)started[1].m128i_u32[0];
          v34 += (unsigned int)v27;
          v33 += _mm_cvtsi128_si32(*started);
          v36 += HIDWORD(started->m128i_i64[0]);
          *(_DWORD *)&v63.Data2 = v36;
          v37 += _mm_cvtsi128_si32(_mm_srli_si128(*started, 8));
          v38 += _mm_srli_si128(*started, 8).m128i_i32[1];
          *(_QWORD *)v63.Data4 = __PAIR64__(v38, v37);
          v35 = *(_QWORD *)(v64 + 32);
          v64 = v35;
        }
        while ( v35 );
        v63.Data1 = v33;
        v58 = v38;
        v30 = v56;
        v65 = v63;
        v59 = v37;
        v60 = v36;
      }
      else
      {
        v65 = (struct _GUID)0LL;
      }
    }
    else
    {
      v40 = PtiCurrent();
      v41 = DesktopRecalc::StartRecalcForDesktop(v67, *((_QWORD *)v40 + 61), (__int64)v26, v57);
      v34 = v41[4];
      v59 = _mm_cvtsi128_si32(_mm_loadl_epi64((const __m128i *)(v41 + 2)));
      v58 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v41, 12));
      v60 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v41, 4));
      v65 = *(struct _GUID *)v41;
      v33 = _mm_cvtsi128_si32(*(__m128i *)v41);
    }
    v42 = DesktopRecalcSettings::RestoreStateSettingEnabled(v27);
    v44 = DesktopRecalcSettings::MinimizeSettingEnabled(v43);
    v47 = W32GetUserSessionState(v46, v45);
    TraceLoggingStartingRecalc(
      this == 0LL,
      v61,
      v62,
      ***(_DWORD ***)(v47 + 58104),
      v33,
      v60,
      v59,
      v58,
      v34,
      a2,
      v44,
      v42);
    InputTraceLogging::DesktopRecalc::StartDesktopRecalc(v30, this == 0LL, v33, v60, v59, v58, v34);
    if ( a3 )
    {
      *a3 = v65;
      a3[1].Data1 = v34;
    }
    if ( a4 )
    {
      *(_DWORD *)a4 = v61;
    }
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&Current);
    return 1;
  }
}

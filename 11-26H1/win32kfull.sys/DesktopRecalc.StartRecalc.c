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
  __int64 v10; // r8
  __int64 v11; // r9
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  bool v18; // al
  __int64 v19; // rax
  char v20; // bl
  __int64 v21; // rax
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  bool v24; // al
  __int64 v25; // rax
  bool v26; // al
  char v27; // bl
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  volatile signed __int32 *v32; // rbx
  DesktopRecalcSettings *v33; // rcx
  char v34; // si
  char v35; // r12
  int v36; // r15d
  void *v37; // r9
  const char *v38; // rax
  unsigned int v39; // r13d
  unsigned int v40; // r12d
  __int64 v41; // rax
  unsigned int v42; // edi
  int v43; // esi
  int v44; // r15d
  __m128i *started; // rax
  struct tagTHREADINFO *v46; // rax
  unsigned int *v47; // rax
  int v48; // edi
  DesktopRecalcSettings *v49; // rcx
  int v50; // ebx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 v56; // [rsp+28h] [rbp-99h]
  __int64 v57; // [rsp+30h] [rbp-91h]
  __int64 v58; // [rsp+38h] [rbp-89h]
  __int64 v59; // [rsp+40h] [rbp-81h]
  char v60; // [rsp+68h] [rbp-59h]
  char v61; // [rsp+68h] [rbp-59h]
  char v62; // [rsp+68h] [rbp-59h]
  char v63; // [rsp+69h] [rbp-58h]
  unsigned int v64; // [rsp+6Ch] [rbp-55h]
  unsigned int v65; // [rsp+70h] [rbp-51h]
  int v66; // [rsp+74h] [rbp-4Dh]
  int v67; // [rsp+78h] [rbp-49h]
  unsigned int v68; // [rsp+7Ch] [rbp-45h]
  unsigned int v69; // [rsp+80h] [rbp-41h]
  unsigned int v70; // [rsp+84h] [rbp-3Dh]
  struct _GUID v71; // [rsp+88h] [rbp-39h]
  __int64 v72; // [rsp+A0h] [rbp-21h]
  struct _GUID v73; // [rsp+A0h] [rbp-21h]
  CMonitorTopology *Current; // [rsp+B0h] [rbp-11h] BYREF
  unsigned int v75[24]; // [rsp+B8h] [rbp-9h] BYREF
  char v77; // [rsp+128h] [rbp+67h]

  UserSessionState = W32GetUserSessionState(this, a2, a3, a4);
  v6 = *(CMonitorTopology **)(UserSessionState + 72536);
  if ( v6 )
  {
    v7 = *((_DWORD *)v6 + 3);
  }
  else
  {
    v7 = 0;
  }
  v64 = v7;
  v65 = this != 0LL ? 2 : 0;
  IsDisconnectConnection = UserIsDisconnectConnection();
  LOBYTE(v12) = *(_BYTE *)(UserSessionState + 72533);
  v13 = 1;
  if ( IsDisconnectConnection )
  {
    if ( !(_BYTE)v12 )
    {
      *(_BYTE *)(UserSessionState + 72533) = 1;
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(UserSessionState + 72544) = 0;
        *(_BYTE *)(UserSessionState + 72548) = 0;
      }
      v17 = WPP_GLOBAL_Control;
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v77 = v18;
      v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v19 = W32GetUserSessionState(v17, v14, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v77,
          v60,
          *(void **)(v19 + 70528),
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
      v13 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v20,
        *(void **)(v21 + 70528),
        4u,
        7u,
        0x9Eu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    return 0;
  }
  else
  {
    if ( (_BYTE)v12 )
    {
      *(_BYTE *)(UserSessionState + 72533) = 0;
      v23 = WPP_GLOBAL_Control;
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v61 = v24;
      v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v23) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v25 = W32GetUserSessionState(v23, v9, v10, v11);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v61,
          v63,
          *(void **)(v25 + 70528),
          4u,
          7u,
          0x9Fu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v7);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v7, 0);
      if ( *(_BYTE *)(UserSessionState + 72532) )
      {
        v65 = 1;
        v12 = WPP_GLOBAL_Control;
        v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v62 = v26;
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v62,
            v27,
            *(void **)(v28 + 70528),
            4u,
            7u,
            0xA0u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
      }
    }
    Current = CTopologyManager::GetCurrent((__int64)v12, v9, v10, v11);
    v32 = (volatile signed __int32 *)Current;
    if ( v6 )
    {
      v70 = *((_DWORD *)v6 + 1);
      v69 = CMonitorTopology::CompareToCurrent((__int64)v6, 0LL, v30, v31);
      CMonitorTopology::Release(v6);
    }
    else
    {
      v70 = 0;
      v69 = 0;
    }
    *(_QWORD *)(UserSessionState + 72536) = Current;
    _InterlockedAdd(v32, 1u);
    v33 = (DesktopRecalcSettings *)WPP_GLOBAL_Control;
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v34 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      v36 = v64;
    }
    else
    {
      v36 = v64;
      v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v29, v30, v31) + 70528);
      v38 = "for mode change";
      if ( !this )
      {
        v38 = "for SPI_SETWORKAREA";
      }
      WPP_RECORDER_AND_TRACE_SF_sdd(WPP_GLOBAL_Control->Logger, v34, v35, v37, v56, v57, v58, v59, v38);
    }
    v39 = 0;
    v68 = 0;
    v40 = 0;
    v67 = 0;
    v66 = 0;
    if ( this )
    {
      v41 = *((_QWORD *)this + 2);
      v72 = v41;
      if ( v41 )
      {
        v42 = 0;
        v43 = 0;
        v44 = 0;
        do
        {
          started = (__m128i *)DesktopRecalc::StartRecalcForDesktop(v75, v41, (__int64)v32, v65);
          v33 = (DesktopRecalcSettings *)started[1].m128i_u32[0];
          v40 += (unsigned int)v33;
          v39 += _mm_cvtsi128_si32(*started);
          v42 += HIDWORD(started->m128i_i64[0]);
          *(_DWORD *)&v71.Data2 = v42;
          v43 += _mm_cvtsi128_si32(_mm_srli_si128(*started, 8));
          v44 += _mm_srli_si128(*started, 8).m128i_i32[1];
          *(_QWORD *)v71.Data4 = __PAIR64__(v44, v43);
          v41 = *(_QWORD *)(v72 + 32);
          v72 = v41;
        }
        while ( v41 );
        v71.Data1 = v39;
        v66 = v44;
        v36 = v64;
        v73 = v71;
        v67 = v43;
        v68 = v42;
      }
      else
      {
        v73 = (struct _GUID)0LL;
      }
    }
    else
    {
      v46 = PtiCurrent();
      v47 = DesktopRecalc::StartRecalcForDesktop(v75, *((_QWORD *)v46 + 61), (__int64)v32, v65);
      v40 = v47[4];
      v67 = _mm_cvtsi128_si32(_mm_loadl_epi64((const __m128i *)(v47 + 2)));
      v66 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v47, 12));
      v68 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v47, 4));
      v73 = *(struct _GUID *)v47;
      v39 = _mm_cvtsi128_si32(*(__m128i *)v47);
    }
    v48 = DesktopRecalcSettings::RestoreStateSettingEnabled(v33);
    v50 = DesktopRecalcSettings::MinimizeSettingEnabled(v49);
    v55 = W32GetUserSessionState(v52, v51, v53, v54);
    TraceLoggingStartingRecalc(
      this == 0LL,
      v69,
      v70,
      ***(unsigned int ***)(v55 + 58104),
      v39,
      v68,
      v67,
      v66,
      v40,
      a2,
      v50,
      v48);
    InputTraceLogging::DesktopRecalc::StartDesktopRecalc(v36, this == 0LL, v39, v68, v67, v66, v40);
    if ( a3 )
    {
      *a3 = v73;
      a3[1].Data1 = v40;
    }
    if ( a4 )
    {
      *(_DWORD *)a4 = v69;
    }
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&Current);
    return 1;
  }
}

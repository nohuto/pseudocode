/*
 * XREFs of ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callers:
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnRapidHpdTimeout@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?LogComparisonToCurrent@CMonitorTopology@@QEBAXXZ
 *     ?MinimizeSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?RestoreStateSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?SessionDisconnectEvent@DesktopRecalc@InputTraceLogging@@SAXIH@Z
 *     ?StartDesktopRecalc@DesktopRecalc@InputTraceLogging@@SAXIW4InputTracing_DesktopRecalcInitReason@@IIIII@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YA?AURecalcSignalCounts@1@PEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?TraceLoggingStartingRecalc@@YAXHIIIIIIIIPEBU_GUID@@HH@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

void __fastcall DesktopRecalc::StartRecalcOld(
        DesktopRecalc *this,
        struct tagWINDOWSTATION *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  struct tagWINDOWSTATION *v4; // rbp
  unsigned int v5; // r12d
  __int64 UserSessionState; // r13
  int IsDisconnectConnection; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  char v12; // di
  int v13; // r13d
  char v14; // bp
  __int64 v15; // rax
  char v16; // si
  __int64 v17; // rax
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  bool v19; // al
  __int64 v20; // rax
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  bool v22; // al
  __int64 v23; // rax
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  bool v25; // al
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  DesktopRecalcSettings *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  char v32; // si
  void *v33; // r9
  const char *v34; // rax
  int v35; // r13d
  unsigned int v36; // r14d
  unsigned int v37; // r15d
  __int64 v38; // rsi
  int v39; // ebx
  unsigned int v40; // edi
  __m128i *started; // rax
  struct tagTHREADINFO *v42; // rax
  __m128i *v43; // rax
  int v44; // edi
  DesktopRecalcSettings *v45; // rcx
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rax
  __int64 v52; // [rsp+20h] [rbp-A8h]
  __int64 v53; // [rsp+28h] [rbp-A0h]
  __int64 v54; // [rsp+30h] [rbp-98h]
  __int64 v55; // [rsp+38h] [rbp-90h]
  char v56; // [rsp+60h] [rbp-68h]
  char v57; // [rsp+60h] [rbp-68h]
  char v58; // [rsp+61h] [rbp-67h]
  char v59; // [rsp+61h] [rbp-67h]
  unsigned int v60; // [rsp+64h] [rbp-64h]
  int v61; // [rsp+64h] [rbp-64h]
  unsigned int v62; // [rsp+68h] [rbp-60h]
  unsigned int v63[22]; // [rsp+70h] [rbp-58h] BYREF
  char v65; // [rsp+D0h] [rbp+8h]
  char v67; // [rsp+E8h] [rbp+20h]
  char v68; // [rsp+E8h] [rbp+20h]
  char v69; // [rsp+E8h] [rbp+20h]
  unsigned int v70; // [rsp+E8h] [rbp+20h]

  v56 = 0;
  v4 = a2;
  v5 = this != 0LL ? 2 : 0;
  UserSessionState = W32GetUserSessionState(this, a2, a3, a4);
  IsDisconnectConnection = UserIsDisconnectConnection();
  v11 = *(_QWORD *)(UserSessionState + 72496);
  v12 = 1;
  if ( IsDisconnectConnection )
  {
    if ( !v11 )
    {
      *(_QWORD *)(UserSessionState + 72496) = v4;
      _InterlockedAdd((volatile signed __int32 *)v4, 1u);
      v13 = *(_DWORD *)(*(_QWORD *)(UserSessionState + 72496) + 12LL);
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v14,
          v65,
          *(void **)(v15 + 70528),
          4u,
          7u,
          0xA2u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v13);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v13, 1);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v12 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v16,
        *(void **)(v17 + 70528),
        4u,
        7u,
        0xA3u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
  }
  else
  {
    if ( v11 )
    {
      v60 = *(_DWORD *)(v11 + 12);
      v18 = WPP_GLOBAL_Control;
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v67 = v19;
      v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v18) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v20 = W32GetUserSessionState(v18, v8, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v67,
          v57,
          *(void **)(v20 + 70528),
          4u,
          7u,
          0xA4u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v60);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v60, 0);
      v4 = *(struct tagWINDOWSTATION **)(UserSessionState + 72496);
      *(_QWORD *)(UserSessionState + 72496) = 0LL;
      v56 = 1;
      if ( *(_BYTE *)(UserSessionState + 72532) )
      {
        v5 = 1;
        v21 = WPP_GLOBAL_Control;
        v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v68 = v22;
        v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v21) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v23 = W32GetUserSessionState(v21, v8, v9, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v68,
            v58,
            *(void **)(v23 + 70528),
            4u,
            7u,
            0xA5u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
      }
      else
      {
        v24 = WPP_GLOBAL_Control;
        v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v69 = v25;
        v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v24) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v26 = W32GetUserSessionState(v24, v8, v9, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v69,
            v59,
            *(void **)(v26 + 70528),
            4u,
            7u,
            0xA6u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
      }
    }
    CMonitorTopology::LogComparisonToCurrent(v4, v8, v9, v10);
    v62 = CMonitorTopology::CompareToCurrent((__int64)v4, 0LL, v27, v28);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v29 = (DesktopRecalcSettings *)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v29 & 0x40) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v12 = 0;
    }
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = *(void **)(W32GetUserSessionState(v29, WPP_GLOBAL_Control, v30, v31) + 70528);
      v34 = "for mode change";
      if ( !this )
      {
        v34 = "for SPI_SETWORKAREA";
      }
      WPP_RECORDER_AND_TRACE_SF_sd(WPP_GLOBAL_Control->Logger, v12, v32, v33, v52, v53, v54, v55, v34);
    }
    v35 = 0;
    v36 = 0;
    v61 = 0;
    v37 = 0;
    v70 = 0;
    if ( this )
    {
      v38 = *((_QWORD *)this + 2);
      if ( v38 )
      {
        v39 = 0;
        v40 = 0;
        do
        {
          started = (__m128i *)DesktopRecalc::StartRecalcForDesktop(v63, v38, (__int64)v4, v5);
          v38 = *(_QWORD *)(v38 + 32);
          v29 = (DesktopRecalcSettings *)started[1].m128i_u32[0];
          v40 += (unsigned int)v29;
          v36 += _mm_cvtsi128_si32(*started);
          v37 += HIDWORD(started->m128i_i64[0]);
          v35 += _mm_cvtsi128_si32(_mm_srli_si128(*started, 8));
          v39 += _mm_srli_si128(*started, 8).m128i_i32[1];
        }
        while ( v38 );
        v70 = v40;
        v61 = v39;
      }
    }
    else
    {
      v42 = PtiCurrent();
      v43 = (__m128i *)DesktopRecalc::StartRecalcForDesktop(v63, *((_QWORD *)v42 + 61), (__int64)v4, v5);
      v70 = v43[1].m128i_u32[0];
      v36 = _mm_cvtsi128_si32(*v43);
      v61 = _mm_cvtsi128_si32(_mm_srli_si128(*v43, 12));
      v37 = _mm_cvtsi128_si32(_mm_srli_si128(*v43, 4));
      v35 = _mm_cvtsi128_si32(_mm_srli_si128(*v43, 8));
    }
    v44 = DesktopRecalcSettings::RestoreStateSettingEnabled(v29);
    v46 = DesktopRecalcSettings::MinimizeSettingEnabled(v45);
    v51 = W32GetUserSessionState(v48, v47, v49, v50);
    TraceLoggingStartingRecalc(
      this == 0LL,
      v62,
      *((unsigned int *)v4 + 1),
      ***(unsigned int ***)(v51 + 58104),
      v36,
      v37,
      v35,
      v61,
      v70,
      a3,
      v46,
      v44);
    InputTraceLogging::DesktopRecalc::StartDesktopRecalc(*((_DWORD *)v4 + 3), this == 0LL, v36, v37, v35, v61, v70);
    if ( v56 )
    {
      CMonitorTopology::Release(v4);
    }
  }
}

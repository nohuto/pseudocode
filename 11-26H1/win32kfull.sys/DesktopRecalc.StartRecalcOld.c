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
  int v5; // r12d
  __int64 UserSessionState; // r13
  int IsDisconnectConnection; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // di
  int v11; // r13d
  char v12; // bp
  __int64 v13; // rax
  char v14; // si
  __int64 v15; // rax
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  bool v17; // al
  __int64 v18; // rax
  __int64 v19; // rdx
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  bool v21; // al
  __int64 v22; // rax
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  bool v24; // al
  __int64 v25; // rax
  DesktopRecalcSettings *v26; // rcx
  char v27; // si
  void *v28; // r9
  const char *v29; // rax
  int v30; // r13d
  unsigned int v31; // r14d
  unsigned int v32; // r15d
  __int64 v33; // rsi
  int v34; // ebx
  unsigned int v35; // edi
  __m128i *started; // rax
  struct tagTHREADINFO *v37; // rax
  __m128i *v38; // rax
  int v39; // edi
  DesktopRecalcSettings *v40; // rcx
  int v41; // ebx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // [rsp+20h] [rbp-A8h]
  __int64 v46; // [rsp+28h] [rbp-A0h]
  __int64 v47; // [rsp+30h] [rbp-98h]
  __int64 v48; // [rsp+38h] [rbp-90h]
  char v49; // [rsp+60h] [rbp-68h]
  char v50; // [rsp+60h] [rbp-68h]
  char v51; // [rsp+61h] [rbp-67h]
  char v52; // [rsp+61h] [rbp-67h]
  unsigned int v53; // [rsp+64h] [rbp-64h]
  int v54; // [rsp+64h] [rbp-64h]
  unsigned int v55; // [rsp+68h] [rbp-60h]
  unsigned int v56[22]; // [rsp+70h] [rbp-58h] BYREF
  char v58; // [rsp+D0h] [rbp+8h]
  char v60; // [rsp+E8h] [rbp+20h]
  char v61; // [rsp+E8h] [rbp+20h]
  char v62; // [rsp+E8h] [rbp+20h]
  unsigned int v63; // [rsp+E8h] [rbp+20h]

  v49 = 0;
  v4 = a2;
  v5 = this != 0LL ? 2 : 0;
  UserSessionState = W32GetUserSessionState(this, a2);
  IsDisconnectConnection = UserIsDisconnectConnection();
  v9 = *(_QWORD *)(UserSessionState + 72496);
  v10 = 1;
  if ( IsDisconnectConnection )
  {
    if ( !v9 )
    {
      *(_QWORD *)(UserSessionState + 72496) = v4;
      _InterlockedAdd((volatile signed __int32 *)v4, 1u);
      v11 = *(_DWORD *)(*(_QWORD *)(UserSessionState + 72496) + 12LL);
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v12,
          v58,
          *(void **)(v13 + 70528),
          4u,
          7u,
          0xA2u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v11);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v11, 1);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v14,
        *(void **)(v15 + 70528),
        4u,
        7u,
        0xA3u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
  }
  else
  {
    if ( v9 )
    {
      v53 = *(_DWORD *)(v9 + 12);
      v16 = WPP_GLOBAL_Control;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v60 = v17;
      v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v18 = W32GetUserSessionState(v16, v8);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v60,
          v50,
          *(void **)(v18 + 70528),
          4u,
          7u,
          0xA4u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v53);
      }
      InputTraceLogging::DesktopRecalc::SessionDisconnectEvent(v53, 0);
      v4 = *(struct tagWINDOWSTATION **)(UserSessionState + 72496);
      *(_QWORD *)(UserSessionState + 72496) = 0LL;
      v49 = 1;
      if ( *(_BYTE *)(UserSessionState + 72532) )
      {
        v5 = 1;
        v20 = WPP_GLOBAL_Control;
        v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v61 = v21;
        v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v20) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v22 = W32GetUserSessionState(v20, v19);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v61,
            v51,
            *(void **)(v22 + 70528),
            4u,
            7u,
            0xA5u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
      }
      else
      {
        v23 = WPP_GLOBAL_Control;
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v62 = v24;
        v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v23) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v25 = W32GetUserSessionState(v23, v19);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v62,
            v52,
            *(void **)(v25 + 70528),
            4u,
            7u,
            0xA6u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
      }
    }
    CMonitorTopology::LogComparisonToCurrent(v4);
    v55 = CMonitorTopology::CompareToCurrent((__int64)v4, 0LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v26 = (DesktopRecalcSettings *)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v26 & 0x40) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = *(void **)(W32GetUserSessionState(v26, WPP_GLOBAL_Control) + 70528);
      v29 = "for mode change";
      if ( !this )
      {
        v29 = "for SPI_SETWORKAREA";
      }
      WPP_RECORDER_AND_TRACE_SF_sd(WPP_GLOBAL_Control->Logger, v10, v27, v28, v45, v46, v47, v48, v29);
    }
    v30 = 0;
    v31 = 0;
    v54 = 0;
    v32 = 0;
    v63 = 0;
    if ( this )
    {
      v33 = *((_QWORD *)this + 2);
      if ( v33 )
      {
        v34 = 0;
        v35 = 0;
        do
        {
          started = (__m128i *)DesktopRecalc::StartRecalcForDesktop(v56, v33, (__int64)v4, v5);
          v33 = *(_QWORD *)(v33 + 32);
          v26 = (DesktopRecalcSettings *)started[1].m128i_u32[0];
          v35 += (unsigned int)v26;
          v31 += _mm_cvtsi128_si32(*started);
          v32 += HIDWORD(started->m128i_i64[0]);
          v30 += _mm_cvtsi128_si32(_mm_srli_si128(*started, 8));
          v34 += _mm_srli_si128(*started, 8).m128i_i32[1];
        }
        while ( v33 );
        v63 = v35;
        v54 = v34;
      }
    }
    else
    {
      v37 = PtiCurrent();
      v38 = (__m128i *)DesktopRecalc::StartRecalcForDesktop(v56, *((_QWORD *)v37 + 61), (__int64)v4, v5);
      v63 = v38[1].m128i_u32[0];
      v31 = _mm_cvtsi128_si32(*v38);
      v54 = _mm_cvtsi128_si32(_mm_srli_si128(*v38, 12));
      v32 = _mm_cvtsi128_si32(_mm_srli_si128(*v38, 4));
      v30 = _mm_cvtsi128_si32(_mm_srli_si128(*v38, 8));
    }
    v39 = DesktopRecalcSettings::RestoreStateSettingEnabled(v26);
    v41 = DesktopRecalcSettings::MinimizeSettingEnabled(v40);
    v44 = W32GetUserSessionState(v43, v42);
    TraceLoggingStartingRecalc(
      this == 0LL,
      v55,
      *((_DWORD *)v4 + 1),
      ***(_DWORD ***)(v44 + 58104),
      v31,
      v32,
      v30,
      v54,
      v63,
      a3,
      v41,
      v39);
    InputTraceLogging::DesktopRecalc::StartDesktopRecalc(*((_DWORD *)v4 + 3), this == 0LL, v31, v32, v30, v54, v63);
    if ( v49 )
    {
      CMonitorTopology::Release(v4);
    }
  }
}

/*
 * XREFs of ?PostMessagesForRecalcDisabledWindows@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@@Z
 * Callers:
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ??_4@YAAEAW4InputTracing_MonitorTopologyCompareResult@@AEAW40@W40@@Z
 *     ??I@YA?AW4InputTracing_MonitorTopologyCompareResult@@W40@0@Z
 *     ?Compare@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@PEBV1@W4CompareType@1@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     GetPrimaryMonitorRectForWindow
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall CRecalcProp::PostMessagesForRecalcDisabledWindows(
        CRecalcProp *this,
        struct tagWND *a2,
        const struct CMonitorTopology *a3)
{
  int v4; // r13d
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // bp
  const char *v8; // r12
  char v9; // r14
  char v10; // r15
  int v11; // ebx
  __int64 v12; // rdi
  void *v13; // r9
  const char *v14; // rax
  __m128i v15; // xmm6
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 UserSessionState; // rax
  char v21; // r14
  int v22; // ebx
  __int64 v23; // rdi
  __int64 v24; // rax
  __m128i v25; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v26; // [rsp+A0h] [rbp+8h] BYREF

  v26 = CMonitorTopology::Compare(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL), (__int64)a3, 0);
  v4 = operator&(v26, 16);
  operator&=(&v26, -17);
  v7 = 1;
  v8 = "has";
  if ( v26 )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *((_DWORD *)a2 + 95);
      v12 = *(_QWORD *)a2;
      v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v5, v6) + 70528);
      v14 = "has";
      if ( (v11 & 0x10) == 0 )
      {
        v14 = "had";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        v13,
        4u,
        7u,
        0x91u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v12,
        v14);
    }
    v15 = *GetPrimaryMonitorRectForWindow(&v25, a2);
    UserSessionState = W32GetUserSessionState(v17, v16, v18, v19);
    PostEventMessageEx(
      *((struct tagTHREADINFO **)a2 + 2),
      *(struct tagQ **)(*((_QWORD *)a2 + 2) + 464LL),
      9LL,
      a2,
      0x7Eu,
      *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6996LL),
      ((unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v15, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v15, 4))) << 16) | (unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v15, 8)) - _mm_cvtsi128_si32(v15)),
      0LL);
  }
  if ( v4 == 16 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *((_DWORD *)a2 + 95);
      v23 = *(_QWORD *)a2;
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v5, v6);
      if ( (v22 & 0x10) == 0 )
      {
        v8 = "had";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v7,
        v21,
        *(void **)(v24 + 70528),
        4u,
        7u,
        0x92u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v23,
        v8);
    }
    PostEventMessageEx(
      *((struct tagTHREADINFO **)a2 + 2),
      *(struct tagQ **)(*((_QWORD *)a2 + 2) + 464LL),
      9LL,
      a2,
      0x1Au,
      0x2FuLL,
      0LL,
      0LL);
  }
}

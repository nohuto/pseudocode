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
  char v5; // bp
  const char *v6; // r12
  char v7; // r14
  char v8; // r15
  int v9; // ebx
  __int64 v10; // rdi
  void *v11; // r9
  const char *v12; // rax
  __m128i v13; // xmm6
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  char v17; // r14
  int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // rax
  __m128i v21; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+A0h] [rbp+8h] BYREF

  v22 = CMonitorTopology::Compare(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL), (__int64)a3, 0);
  v4 = operator&(v22, 16);
  operator&=(&v22, -17);
  v5 = 1;
  v6 = "has";
  if ( v22 )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *((_DWORD *)a2 + 95);
      v10 = *(_QWORD *)a2;
      v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED) + 70528);
      v12 = "has";
      if ( (v9 & 0x10) == 0 )
      {
        v12 = "had";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        v11,
        4u,
        7u,
        0x91u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v10,
        v12);
    }
    v13 = *GetPrimaryMonitorRectForWindow(&v21, a2);
    UserSessionState = W32GetUserSessionState(v15, v14);
    PostEventMessageEx(
      *((struct tagTHREADINFO **)a2 + 2),
      *(struct tagQ **)(*((_QWORD *)a2 + 2) + 464LL),
      9u,
      a2,
      0x7Eu,
      *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6996LL),
      ((unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v13, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v13, 4))) << 16) | (unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v13, 8)) - _mm_cvtsi128_si32(v13)),
      0LL);
  }
  if ( v4 == 16 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v5 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = *((_DWORD *)a2 + 95);
      v19 = *(_QWORD *)a2;
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      if ( (v18 & 0x10) == 0 )
      {
        v6 = "had";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v5,
        v17,
        *(void **)(v20 + 70528),
        4u,
        7u,
        0x92u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v19,
        v6);
    }
    PostEventMessageEx(
      *((struct tagTHREADINFO **)a2 + 2),
      *(struct tagQ **)(*((_QWORD *)a2 + 2) + 464LL),
      9u,
      a2,
      0x1Au,
      0x2FuLL,
      0LL,
      0LL);
  }
}

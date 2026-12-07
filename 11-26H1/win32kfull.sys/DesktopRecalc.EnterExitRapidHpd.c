/*
 * XREFs of ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 * Callers:
 *     EditionRecalcControl
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?RapidHpdEnter@DesktopRecalc@InputTraceLogging@@SAXXZ
 *     ?RapidHpdExit@DesktopRecalc@InputTraceLogging@@SAXHHIII@Z
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?TraceLoggingRapidHpdComplete@@YAXIIIIIU_GUID@@IIIIIIH@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

void __fastcall DesktopRecalc::EnterExitRapidHpd(
        DesktopRecalc *this,
        _DWORD *a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5)
{
  char v5; // bl
  unsigned int *v6; // r15
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  char v12; // bl
  char v13; // si
  __int64 UserSessionState; // rax
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // rdi
  int v19; // ecx
  int v20; // r15d
  char v21; // bl
  char v22; // si
  __int64 v23; // rax
  char v24; // bl
  char v25; // si
  __int64 v26; // rax
  char v27; // bl
  char v28; // si
  __int64 v29; // rax
  unsigned int v30; // eax
  char v31; // bl
  char v32; // si
  __int64 v33; // rax
  int v34; // ecx
  char v35; // bl
  char v36; // di
  char v37; // r12
  void *v38; // r9
  const char *v39; // rax
  unsigned int v40; // r12d
  unsigned __int8 started; // al
  __int64 v42; // rax
  ULONG v43; // ecx
  __int64 v44; // r8
  int v45; // edi
  char v46; // si
  __int64 v47; // rax
  unsigned int Data1; // ebx
  unsigned int v49; // esi
  int v50; // r14d
  unsigned __int8 v51; // [rsp+78h] [rbp-31h]
  unsigned int v52; // [rsp+7Ch] [rbp-2Dh] BYREF
  __int64 v53; // [rsp+80h] [rbp-29h]
  _BYTE v54[8]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v55; // [rsp+90h] [rbp-19h]
  struct _GUID v56; // [rsp+98h] [rbp-11h] BYREF
  struct _GUID v57; // [rsp+A8h] [rbp-1h] BYREF
  unsigned int v58; // [rsp+B8h] [rbp+Fh]

  v5 = (char)this;
  v54[0] = 0;
  v55 = 0LL;
  v6 = a4;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v54, (__int64)a2, (__int64)a3, (__int64)a4);
  if ( !(unsigned int)UserIsConsoleConnection() )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v9, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 70528),
        3u,
        7u,
        0xB7u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    goto LABEL_86;
  }
  v15 = W32GetUserSessionState(v10, v9, v11);
  v53 = v15;
  v18 = v15;
  v19 = *(_DWORD *)(v15 + 72544);
  if ( !v5 )
  {
    if ( !v19 )
    {
      v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v29 + 70528),
          3u,
          7u,
          0xBAu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        v6 = a4;
      }
      v30 = -3;
LABEL_39:
      if ( a2 )
      {
        *a2 = v30;
      }
      if ( a3 )
      {
        *a3 = v30;
      }
      if ( v6 )
      {
        *v6 = 0;
      }
      goto LABEL_83;
    }
    v52 = v19 - 1;
    *(_DWORD *)(v15 + 72544) = v19 - 1;
    if ( v19 - 1 > 0 )
    {
      v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, v17);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 70528),
          3u,
          7u,
          0xBBu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v52);
        v6 = a4;
      }
      v30 = -2;
      goto LABEL_39;
    }
    v51 = *(_BYTE *)(v15 + 72548);
    *(_BYTE *)(v15 + 72548) = 0;
    v34 = (int)WPP_GLOBAL_Control;
    v35 = 1;
    v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, v17) + 70528);
      v39 = "yes";
      if ( !v51 )
      {
        v39 = "no";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        v38,
        4u,
        7u,
        0xBCu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v39);
    }
    v40 = 0;
    *(_QWORD *)&v57.Data1 = 0LL;
    started = 0;
    *(_QWORD *)v57.Data4 = 0LL;
    v58 = 0;
    v52 = 0;
    if ( v51 )
    {
      v42 = W32GetUserSessionState(v34, v16, v17);
      started = DesktopRecalc::StartRecalc(
                  *(DesktopRecalc **)(*(_QWORD *)(v42 + 20312) + 40LL),
                  0LL,
                  &v57,
                  (struct DesktopRecalc::RecalcSignalCounts *)&v52);
      if ( !started )
      {
        v45 = 3;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v43 = WPP_GLOBAL_Control->Flags[0], (v43 & 0x40) == 0)
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v35 = 0;
        }
        v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v47 = W32GetUserSessionState(v43, (_DWORD)WPP_GLOBAL_Control, v44);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v35,
            v46,
            *(void **)(v47 + 70528),
            3u,
            7u,
            0xBDu,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
          started = 0;
        }
        v40 = v52;
        goto LABEL_77;
      }
      v40 = v52;
    }
    v45 = v40 != 0;
LABEL_77:
    Data1 = v57.Data1;
    v49 = *(_DWORD *)&v57.Data2;
    v50 = started;
    InputTraceLogging::DesktopRecalc::RapidHpdExit(v51, started, v40, v57.Data1, *(unsigned int *)&v57.Data2);
    v56 = 0LL;
    TraceLoggingRapidHpdComplete(
      v45,
      0,
      0,
      0,
      0,
      &v56,
      v40,
      Data1,
      v49,
      *(unsigned int *)v57.Data4,
      *(unsigned int *)&v57.Data4[4],
      v58,
      v50);
    if ( a2 )
    {
      *a2 = v45;
    }
    if ( a3 )
    {
      *a3 = v40;
    }
    if ( a4 )
    {
      *a4 = v50;
    }
    goto LABEL_83;
  }
  v20 = v19 + 1;
  *(_DWORD *)(v15 + 72544) = v19 + 1;
  if ( !v19 )
  {
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 70528),
        4u,
        7u,
        0xB8u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    InputTraceLogging::DesktopRecalc::RapidHpdEnter();
    goto LABEL_84;
  }
  v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v26 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, v17);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v24,
      v25,
      *(void **)(v26 + 70528),
      3u,
      7u,
      0xB9u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v20);
  }
LABEL_83:
  v18 = v53;
LABEL_84:
  if ( a5 )
  {
    *a5 = *(_DWORD *)(v18 + 72544);
  }
LABEL_86:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v54);
}

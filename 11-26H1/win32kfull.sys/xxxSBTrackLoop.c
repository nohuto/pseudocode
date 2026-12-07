/*
 * XREFs of ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 * Callers:
 *     xxxSBTrackInit
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     GetMouseMessageString
 *     SetOrClrWF
 *     SystoChar
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qsDdd
 *     xxxCallMsgFilter
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxTranslateMessage
 *     xxxWindowEvent
 */

void __fastcall xxxSBTrackLoop(struct tagWND *a1, __int64 a2, struct tagSBCALC *a3, __int64 a4)
{
  char v6; // di
  char v7; // r14
  char v8; // r15
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  __int64 v11; // rbx
  void (__fastcall *v12)(struct tagWND *, __int64, _QWORD, __int64, struct tagSBCALC *); // r12
  struct tagTHREADINFO *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // r14d
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 *v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r9
  __int64 v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // r9
  void (__fastcall *v47)(struct tagWND *, _QWORD, WPARAM, __int64, struct tagSBCALC *); // r10
  char v48; // si
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rax
  char v54; // r14
  __int64 v55; // rbx
  __int64 v56; // rax
  char v57; // bl
  __int64 v58; // rax
  unsigned __int64 v59; // [rsp+28h] [rbp-49h]
  __int64 v60; // [rsp+30h] [rbp-41h]
  __int64 v61; // [rsp+40h] [rbp-31h]
  struct tagMSG v62; // [rsp+78h] [rbp+7h] BYREF

  memset(&v62, 0, sizeof(v62));
  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, a4);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      4u,
      9u,
      0x30u,
      (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
      v9,
      (__int16)a2,
      SWORD1(a2));
  }
  v11 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
  if ( v11
    && (v12 = *(void (__fastcall **)(struct tagWND *, __int64, _QWORD, __int64, struct tagSBCALC *))(v11 + 48)) != 0LL )
  {
    if ( (*(_DWORD *)v11 & 2) != 0 )
    {
      SetOrClrWF(1, a1, 0x620u, 1);
    }
    v13 = PtiCurrent();
    if ( !*(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 20056) )
    {
      goto LABEL_22;
    }
    v23 = *(_QWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 20056);
    if ( !*(_QWORD *)(v23 + 136) )
    {
      goto LABEL_22;
    }
    v27 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 20056);
    if ( v27 != *((_QWORD *)v13 + 58) )
    {
      goto LABEL_22;
    }
    v33 = 33;
    if ( *(struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v26, v28, v29) + 20056) + 136LL)
                                  + 16LL) != v13 )
    {
      v33 = 49;
    }
    v35 = *(_QWORD *)(W32GetUserSessionState(49LL, v30, v31, v32) + 20056);
    v38 = *(struct tagTHREADINFO **)(*(_QWORD *)(v35 + 136) + 16LL) == v13
        ? (__int64 *)a1
        : *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v35, v34, v36, v37) + 20056) + 136LL);
    xxxWindowEvent(0x80000004, v38, 0, 3u, v33);
    if ( v11 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL) )
    {
LABEL_22:
      xxxWindowEvent(0x12u, (__int64 *)a1, ((*(_DWORD *)v11 & 2) != 0) | 0xFFFFFFFA, 0, 0);
      v12(a1, 513LL, 0LL, a2, a3);
      while ( *(struct tagWND **)(*((_QWORD *)v13 + 58) + 128LL) == a1 )
      {
        LODWORD(v59) = 1;
        if ( !(unsigned int)xxxInternalGetMessage((__int64)&v62, v59, 1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v6 = 0;
          }
          v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v55 = *(_QWORD *)a1;
            v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v39, v40, v41);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v6,
              v54,
              *(void **)(v56 + 70528),
              4u,
              9u,
              0x32u,
              (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
              v55);
          }
          return;
        }
        if ( !(unsigned int)xxxCallMsgFilter((__int64)&v62, 5LL) )
        {
          if ( v62.hwnd == *(HWND *)a1 && (v62.message - 512 <= 0xE || v62.message - 256 <= 9) )
          {
            v44 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
            if ( !v44 || !*(_QWORD *)(v44 + 48) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v6 = 0;
              }
              v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                GetMouseMessageString(v62.message, v42, v62.message, v43);
                v53 = W32GetUserSessionState(v50, v49, v51, v52);
                WPP_RECORDER_AND_TRACE_SF_qsDdd(
                  WPP_GLOBAL_Control->Logger,
                  v6,
                  v48,
                  *(void **)(v53 + 70528),
                  v59,
                  v60,
                  0x33u,
                  v61);
              }
              return;
            }
            v45 = SystoChar(v62.message, v62.lParam, v62.message, v62.lParam);
            v47(a1, v45, v62.wParam, v46, a3);
          }
          else
          {
            xxxTranslateMessage((__int64)&v62, 0);
            xxxDispatchMessage(&v62);
          }
        }
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v58 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, a4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v57,
        *(void **)(v58 + 70528),
        4u,
        9u,
        0x31u,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
    }
  }
}

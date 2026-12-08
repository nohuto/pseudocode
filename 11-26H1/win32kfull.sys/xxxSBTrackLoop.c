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

void __fastcall xxxSBTrackLoop(struct tagWND *a1, __int64 a2, struct tagSBCALC *a3)
{
  char v5; // di
  char v6; // r14
  char v7; // r15
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  __int64 v10; // rbx
  void (__fastcall *v11)(struct tagWND *, __int64, _QWORD, __int64, struct tagSBCALC *); // r12
  struct tagTHREADINFO *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // r14d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // r9
  void (__fastcall *v30)(struct tagWND *, _QWORD, WPARAM, __int64, struct tagSBCALC *); // r10
  char v31; // si
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  char v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rax
  char v38; // bl
  __int64 v39; // rax
  unsigned __int64 v40; // [rsp+28h] [rbp-49h]
  __int64 v41; // [rsp+30h] [rbp-41h]
  __int64 v42; // [rsp+40h] [rbp-31h]
  struct tagMSG v43; // [rsp+78h] [rbp+7h] BYREF

  memset(&v43, 0, sizeof(v43));
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      9u,
      0x30u,
      (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
      v8,
      (__int16)a2,
      SWORD1(a2));
  }
  v10 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
  if ( v10
    && (v11 = *(void (__fastcall **)(struct tagWND *, __int64, _QWORD, __int64, struct tagSBCALC *))(v10 + 48)) != 0LL )
  {
    if ( (*(_DWORD *)v10 & 2) != 0 )
    {
      SetOrClrWF(1, a1, 0x620u, 1);
    }
    v12 = PtiCurrent();
    if ( !*(_QWORD *)(W32GetUserSessionState(v14, v13) + 20056) )
    {
      goto LABEL_22;
    }
    v18 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20056);
    if ( !*(_QWORD *)(v18 + 136) )
    {
      goto LABEL_22;
    }
    v20 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20056);
    if ( v20 != *((_QWORD *)v12 + 58) )
    {
      goto LABEL_22;
    }
    v22 = 33;
    if ( *(struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 20056) + 136LL) + 16LL) != v12 )
    {
      v22 = 49;
    }
    v24 = *(_QWORD *)(W32GetUserSessionState(49LL, v21) + 20056);
    v25 = *(struct tagTHREADINFO **)(*(_QWORD *)(v24 + 136) + 16LL) == v12
        ? (__int64 *)a1
        : *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v24, v23) + 20056) + 136LL);
    xxxWindowEvent(0x80000004, v25, 0, 3, v22);
    if ( v10 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL) )
    {
LABEL_22:
      xxxWindowEvent(0x12u, (__int64 *)a1, ((*(_DWORD *)v10 & 2) != 0) | 0xFFFFFFFA, 0, 0);
      v11(a1, 513LL, 0LL, a2, a3);
      while ( *(struct tagWND **)(*((_QWORD *)v12 + 58) + 128LL) == a1 )
      {
        LODWORD(v40) = 1;
        if ( !(unsigned int)xxxInternalGetMessage((__int64)&v43, v40, 1) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v5 = 0;
          }
          v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v36 = *(_QWORD *)a1;
            v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v5,
              v35,
              *(void **)(v37 + 70528),
              4u,
              9u,
              0x32u,
              (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
              v36);
          }
          return;
        }
        if ( !(unsigned int)xxxCallMsgFilter((__int64)&v43, 5LL) )
        {
          if ( v43.hwnd == *(HWND *)a1 && (v43.message - 512 <= 0xE || v43.message - 256 <= 9) )
          {
            v27 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL);
            if ( !v27 || !*(_QWORD *)(v27 + 48) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v5 = 0;
              }
              v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                GetMouseMessageString(v43.message);
                v34 = W32GetUserSessionState(v33, v32);
                WPP_RECORDER_AND_TRACE_SF_qsDdd(
                  WPP_GLOBAL_Control->Logger,
                  v5,
                  v31,
                  *(void **)(v34 + 70528),
                  v40,
                  v41,
                  0x33u,
                  v42);
              }
              return;
            }
            v28 = SystoChar(v43.message, v43.lParam);
            v30(a1, v28, v43.wParam, v29, a3);
          }
          else
          {
            xxxTranslateMessage((__int64)&v43, 0);
            xxxDispatchMessage(&v43);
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
      v5 = 0;
    }
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v39 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v38,
        *(void **)(v39 + 70528),
        4u,
        9u,
        0x31u,
        (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids);
    }
  }
}

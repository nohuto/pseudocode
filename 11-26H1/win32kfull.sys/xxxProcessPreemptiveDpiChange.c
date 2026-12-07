/*
 * XREFs of ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 * Callees:
 *     _IsTopLevelWindow
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     memcmp
 *     UpdateMonitorForWindowAndChildren
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddddddds
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     xxxNotifyMonitorChanged
 */

void __fastcall xxxProcessPreemptiveDpiChange(struct tagWND *a1, struct tagCVR *a2)
{
  struct tagWND *v3; // rdi
  __int16 v4; // r9
  __int64 v5; // r10
  unsigned int v6; // r11d
  LONG v7; // esi
  LONG v8; // r14d
  LONG v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 *v13; // rbx
  char v14; // si
  char v15; // r14
  __int64 v16; // rbx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  char v21; // si
  char v22; // r14
  __int64 v23; // rax
  __int64 v24; // rdx
  __int16 WindowDpiLastNotify; // ax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rax
  char v30; // si
  char v31; // bl
  __int64 v32; // rax
  WPP_TRACE_CONTROL_BLOCK *v33; // rcx
  char v34; // si
  bool v35; // al
  __int64 v36; // rdi
  const char *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  char v42; // r14
  __int64 v43; // rbx
  __int64 v44; // rdi
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  char v49; // bl
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  char v54; // bl
  __int64 v55; // rax
  char v56; // bl
  __int64 v57; // rax
  __int64 v58; // [rsp+20h] [rbp-99h]
  __int64 v59; // [rsp+28h] [rbp-91h]
  __int64 v60; // [rsp+30h] [rbp-89h]
  __int64 v61; // [rsp+38h] [rbp-81h]
  __int64 v62; // [rsp+40h] [rbp-79h]
  __int64 v63; // [rsp+48h] [rbp-71h]
  __int64 v64; // [rsp+50h] [rbp-69h]
  __int64 v65; // [rsp+58h] [rbp-61h]
  char top; // [rsp+90h] [rbp-29h]
  char left; // [rsp+94h] [rbp-25h]
  __int128 Buf1; // [rsp+98h] [rbp-21h] BYREF
  struct tagRECT Buf2; // [rsp+A8h] [rbp-11h] BYREF
  _OWORD v70[5]; // [rsp+B8h] [rbp-1h] BYREF
  struct tagBWL *v72; // [rsp+128h] [rbp+6Fh] BYREF
  char v73; // [rsp+130h] [rbp+77h]
  __int16 v74; // [rsp+138h] [rbp+7Fh]

  v3 = a1;
  if ( (*((_DWORD *)a2 + 8) & 0x80000) == 0
    || (*((_DWORD *)a2 + 39) & 0x20) == 0
    || (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2
    || (*((_DWORD *)a1 + 95) & 0x100000) == 0
    || !IsTopLevelWindow((__int64)a1)
    || (*(_BYTE *)(v5 + 31) & 0x21) != 0 )
  {
    return;
  }
  v7 = *((_DWORD *)a2 + 4);
  v8 = *((_DWORD *)a2 + 5);
  left = v7;
  Buf2.right = v7 + *((_DWORD *)a2 + 6);
  v9 = v8 + *((_DWORD *)a2 + 7);
  Buf2.left = v7;
  top = v8;
  Buf2.top = v8;
  Buf2.bottom = v9;
  if ( (v4 & 0x200) != 0 )
  {
    *(_QWORD *)&Buf1 = ValidateHmonitorNoRip(*((_QWORD *)a2 + 16));
    v13 = (__int64 *)Buf1;
    if ( !(_QWORD)Buf1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(_QWORD *)v3;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(UserSessionState + 70528),
          3u,
          4u,
          0xAu,
          (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
          v16);
      }
      return;
    }
    goto LABEL_25;
  }
  *(_QWORD *)&Buf1 = MonitorFromRect((__int64)&Buf2, 0, v6);
  v13 = (__int64 *)Buf1;
  if ( (_QWORD)Buf1 )
  {
    top = Buf2.top;
    left = Buf2.left;
LABEL_25:
    v24 = *((_QWORD *)v3 + 5);
    if ( *(_QWORD *)(v24 + 256) != *v13 || *(_WORD *)(v24 + 286) )
    {
      v74 = *(_WORD *)(v13[5] + 60);
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v3);
      if ( (_WORD)v27 != WindowDpiLastNotify )
      {
        goto LABEL_41;
      }
      v29 = *(_QWORD *)(v26 + 88) - *(_QWORD *)&Buf2.left;
      if ( !v29 )
      {
        v29 = *(_QWORD *)(v26 + 96) - *(_QWORD *)&Buf2.right;
      }
      if ( v29 )
      {
        v30 = 1;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v31 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v30 = 0;
        }
        if ( v31 || v30 )
        {
          v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27, v28);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v31,
            v30,
            *(void **)(v32 + 70528),
            5u,
            4u,
            0xCu,
            (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids);
        }
      }
      else
      {
LABEL_41:
        v33 = WPP_GLOBAL_Control;
        v34 = 1;
        v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        LOBYTE(v72) = v35;
        v73 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v36 = *(_QWORD *)v3;
          v37 = "(explicit monitor)";
          if ( (*((_DWORD *)a2 + 39) & 0x200) == 0 )
          {
            v37 = byte_140368531;
          }
          LOBYTE(v33) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v38 = W32GetUserSessionState(v33, v26, v27, v28);
          WPP_RECORDER_AND_TRACE_SF_qddddddds(
            WPP_GLOBAL_Control->Logger,
            (char)v72,
            v73,
            *(void **)(v38 + 70528),
            v58,
            v59,
            v60,
            v61,
            v36,
            v74,
            left,
            top,
            Buf2.right,
            Buf2.bottom,
            LOBYTE(Buf2.right) - left,
            LOBYTE(Buf2.bottom) - top,
            v37);
          v3 = a1;
          v13 = (__int64 *)Buf1;
        }
        v72 = 0LL;
        if ( (unsigned int)UpdateMonitorForWindowAndChildren((struct tagWND **)v3, (struct tagMONITOR *)v13, &v72, 0) )
        {
          v70[0] = *(_OWORD *)(*((_QWORD *)v3 + 5) + 88LL);
          xxxNotifyMonitorChanged(v3, &Buf2, v72, 0);
          Buf1 = *(_OWORD *)(*((_QWORD *)v3 + 5) + 88LL);
          if ( !memcmp(&Buf1, &Buf2, 0x10uLL) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v34 = 0;
            }
            v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v46, v47, v48);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v34,
                v49,
                *(void **)(v50 + 70528),
                4u,
                4u,
                0xFu,
                (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids);
            }
            *((_DWORD *)a2 + 8) |= 0x403u;
          }
          else if ( !memcmp(&Buf1, v70, 0x10uLL) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v34 = 0;
            }
            v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v51, v52, v53);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v34,
                v54,
                *(void **)(v55 + 70528),
                4u,
                4u,
                0x10u,
                (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids);
            }
          }
          else
          {
            *((_DWORD *)a2 + 8) |= 0x403u;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v34 = 0;
            }
            v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v51, v52, v53);
              LODWORD(v65) = HIDWORD(Buf1);
              LODWORD(v64) = DWORD2(Buf1);
              LODWORD(v63) = DWORD1(Buf1);
              LODWORD(v62) = Buf1;
              WPP_RECORDER_AND_TRACE_SF_dddd(
                WPP_GLOBAL_Control->Logger,
                v34,
                v56,
                *(void **)(v57 + 70528),
                3u,
                4u,
                0x11u,
                (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                v62,
                v63,
                v64,
                v65);
            }
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v34 = 0;
          }
          v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v43 = *v13;
            v44 = *(_QWORD *)v3;
            v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v39, v40, v41);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v34,
              v42,
              *(void **)(v45 + 70528),
              2u,
              4u,
              0xEu,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v44,
              v43);
          }
        }
      }
    }
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v21 = 0;
  }
  v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19, v20);
    WPP_RECORDER_AND_TRACE_SF_ddddq(WPP_GLOBAL_Control->Logger, v21, v22, *(void **)(v23 + 70528), v58, v59, v60, v61);
  }
}

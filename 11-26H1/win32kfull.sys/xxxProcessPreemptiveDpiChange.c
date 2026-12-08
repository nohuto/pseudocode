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
  __int64 *v11; // rbx
  char v12; // si
  char v13; // r14
  __int64 v14; // rbx
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  char v17; // si
  char v18; // r14
  __int64 v19; // rax
  __int64 v20; // rdx
  __int16 WindowDpiLastNotify; // ax
  __int64 v22; // rdx
  __int16 v23; // r8
  __int64 v24; // rax
  char v25; // si
  char v26; // bl
  __int64 v27; // rax
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  char v29; // si
  bool v30; // al
  __int64 v31; // rdi
  const char *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  char v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rdi
  __int64 v38; // rax
  __int64 v39; // rdx
  char v40; // bl
  __int64 v41; // rax
  __int64 v42; // rdx
  char v43; // bl
  __int64 v44; // rax
  char v45; // bl
  __int64 v46; // rax
  __int64 v47; // [rsp+20h] [rbp-99h]
  __int64 v48; // [rsp+28h] [rbp-91h]
  __int64 v49; // [rsp+30h] [rbp-89h]
  __int64 v50; // [rsp+38h] [rbp-81h]
  __int64 v51; // [rsp+40h] [rbp-79h]
  __int64 v52; // [rsp+48h] [rbp-71h]
  __int64 v53; // [rsp+50h] [rbp-69h]
  __int64 v54; // [rsp+58h] [rbp-61h]
  char top; // [rsp+90h] [rbp-29h]
  char left; // [rsp+94h] [rbp-25h]
  __int128 Buf1; // [rsp+98h] [rbp-21h] BYREF
  struct tagRECT Buf2; // [rsp+A8h] [rbp-11h] BYREF
  _OWORD v59[5]; // [rsp+B8h] [rbp-1h] BYREF
  struct tagBWL *v61; // [rsp+128h] [rbp+6Fh] BYREF
  char v62; // [rsp+130h] [rbp+77h]
  __int16 v63; // [rsp+138h] [rbp+7Fh]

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
    v11 = (__int64 *)Buf1;
    if ( !(_QWORD)Buf1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v12 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = *(_QWORD *)v3;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(UserSessionState + 70528),
          3u,
          4u,
          0xAu,
          (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
          v14);
      }
      return;
    }
    goto LABEL_25;
  }
  *(_QWORD *)&Buf1 = MonitorFromRect((__int64)&Buf2, 0, v6);
  v11 = (__int64 *)Buf1;
  if ( (_QWORD)Buf1 )
  {
    top = Buf2.top;
    left = Buf2.left;
LABEL_25:
    v20 = *((_QWORD *)v3 + 5);
    if ( *(_QWORD *)(v20 + 256) != *v11 || *(_WORD *)(v20 + 286) )
    {
      v63 = *(_WORD *)(v11[5] + 60);
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v3);
      if ( v23 != WindowDpiLastNotify )
      {
        goto LABEL_41;
      }
      v24 = *(_QWORD *)(v22 + 88) - *(_QWORD *)&Buf2.left;
      if ( !v24 )
      {
        v24 = *(_QWORD *)(v22 + 96) - *(_QWORD *)&Buf2.right;
      }
      if ( v24 )
      {
        v25 = 1;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v26 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v25 = 0;
        }
        if ( v26 || v25 )
        {
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v26,
            v25,
            *(void **)(v27 + 70528),
            5u,
            4u,
            0xCu,
            (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids);
        }
      }
      else
      {
LABEL_41:
        v28 = WPP_GLOBAL_Control;
        v29 = 1;
        v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        LOBYTE(v61) = v30;
        v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v31 = *(_QWORD *)v3;
          v32 = "(explicit monitor)";
          if ( (*((_DWORD *)a2 + 39) & 0x200) == 0 )
          {
            v32 = byte_140368531;
          }
          LOBYTE(v28) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v33 = W32GetUserSessionState(v28, v22);
          WPP_RECORDER_AND_TRACE_SF_qddddddds(
            WPP_GLOBAL_Control->Logger,
            (char)v61,
            v62,
            *(void **)(v33 + 70528),
            v47,
            v48,
            v49,
            v50,
            v31,
            v63,
            left,
            top,
            Buf2.right,
            Buf2.bottom,
            LOBYTE(Buf2.right) - left,
            LOBYTE(Buf2.bottom) - top,
            v32);
          v3 = a1;
          v11 = (__int64 *)Buf1;
        }
        v61 = 0LL;
        if ( (unsigned int)UpdateMonitorForWindowAndChildren((struct tagWND **)v3, (struct tagMONITOR *)v11, &v61, 0) )
        {
          v59[0] = *(_OWORD *)(*((_QWORD *)v3 + 5) + 88LL);
          xxxNotifyMonitorChanged(v3, &Buf2, v61, 0);
          Buf1 = *(_OWORD *)(*((_QWORD *)v3 + 5) + 88LL);
          if ( !memcmp(&Buf1, &Buf2, 0x10uLL) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v29 = 0;
            }
            v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v29,
                v40,
                *(void **)(v41 + 70528),
                4u,
                4u,
                0xFu,
                (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids);
            }
            *((_DWORD *)a2 + 8) |= 0x403u;
          }
          else if ( !memcmp(&Buf1, v59, 0x10uLL) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v29 = 0;
            }
            v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v42);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v29,
                v43,
                *(void **)(v44 + 70528),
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
              v29 = 0;
            }
            v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v42);
              LODWORD(v54) = HIDWORD(Buf1);
              LODWORD(v53) = DWORD2(Buf1);
              LODWORD(v52) = DWORD1(Buf1);
              LODWORD(v51) = Buf1;
              WPP_RECORDER_AND_TRACE_SF_dddd(
                WPP_GLOBAL_Control->Logger,
                v29,
                v45,
                *(void **)(v46 + 70528),
                3u,
                4u,
                0x11u,
                (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                v51,
                v52,
                v53,
                v54);
            }
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v29 = 0;
          }
          v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v36 = *v11;
            v37 = *(_QWORD *)v3;
            v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v29,
              v35,
              *(void **)(v38 + 70528),
              2u,
              4u,
              0xEu,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v37,
              v36);
          }
        }
      }
    }
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v17 = 0;
  }
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    WPP_RECORDER_AND_TRACE_SF_ddddq(WPP_GLOBAL_Control->Logger, v17, v18, *(void **)(v19 + 70528), v47, v48, v49, v50);
  }
}

/*
 * XREFs of xxxSetScrollBar
 * Callers:
 *     NtUserSetScrollInfo
 * Callees:
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?SBSetParms@@YAHPEAUtagSBDATA@@PEAUtagSCROLLINFO@@PEAHPEAJ@Z
 *     _InitPwSB
 *     GetScrollbarTypeString
 *     IsVisible
 *     SetOrClrWF
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qsllllDddddd
 *     xxxEnableWndSBArrows
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

__int64 __fastcall xxxSetScrollBar(struct tagWND *a1, __int64 a2, unsigned __int64 a3, int a4)
{
  char v4; // r14
  int v5; // r13d
  unsigned __int64 v6; // r11
  unsigned int v7; // r10d
  HWND v8; // rsi
  char v9; // di
  char v10; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // r9
  BOOL v14; // ebp
  __int64 v15; // rax
  unsigned __int16 v16; // r15
  char v17; // r12
  __int64 inited; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  int v21; // r14d
  unsigned int v22; // ebx
  char v24; // r15
  bool v25; // zf
  struct tagSBCALC *v26; // rdx
  __int64 v27; // rcx
  _DWORD *v28; // rcx
  char v29; // r15
  __int64 v30; // rbx
  __int64 v31; // rax
  char v32; // cl
  int v33; // ecx
  __int64 v34; // rcx
  char v35; // r14
  char v36; // r14
  __int64 v37; // rdx
  __int64 v38; // rbx
  __int64 v39; // rax
  char v40; // r14
  __int64 v41; // rbx
  __int64 UserSessionState; // rax
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v46; // rax
  __int64 v47; // [rsp+20h] [rbp-E8h]
  __int64 v48; // [rsp+28h] [rbp-E0h]
  __int64 v49; // [rsp+30h] [rbp-D8h]
  __int64 v50; // [rsp+38h] [rbp-D0h]
  char v51; // [rsp+A0h] [rbp-68h]
  char v52; // [rsp+A1h] [rbp-67h]
  int v53; // [rsp+A4h] [rbp-64h] BYREF
  int v54; // [rsp+A8h] [rbp-60h]
  int v55; // [rsp+ACh] [rbp-5Ch]
  __int64 v56; // [rsp+B0h] [rbp-58h]
  unsigned int v58; // [rsp+118h] [rbp+10h]
  int v60; // [rsp+128h] [rbp+20h] BYREF

  v60 = a4;
  v58 = a2;
  v4 = 0;
  v5 = a4;
  v53 = 0;
  v6 = a3;
  v7 = a2;
  v8 = (HWND)a1;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v51 = v10;
  v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v54 = *(_DWORD *)(a3 + 8);
    IsVisible((__int64)a1);
    W32GetUserSessionState(v12, v11);
    GetScrollbarTypeString(v58);
    v5 = v60;
    WPP_RECORDER_AND_TRACE_SF_qsllllDddddd(WPP_GLOBAL_Control->Logger, v51, v52, v13, v47, v48, v49, v50);
    v7 = v58;
    v6 = a3;
    v4 = 0;
    v8 = (HWND)a1;
    v9 = 1;
  }
  if ( v5 )
  {
    v5 = IsVisible((__int64)v8);
  }
  v55 = (v7 != 0) - 6;
  v14 = v7 != 0;
  v15 = *((_QWORD *)v8 + 5);
  v16 = v7 != 0 ? 3616 : 3600;
  v56 = v16;
  v17 = *(_BYTE *)(((unsigned __int64)v16 >> 8) + v15 + 16) & (v7 != 0 ? 32 : 16);
  v54 = v17 != 0;
  v60 = v54;
  if ( (*(_DWORD *)(v6 + 4) & 1) != 0 || v17 || *((_QWORD *)v8 + 19) )
  {
    inited = *((_QWORD *)v8 + 19);
    if ( inited )
    {
      v19 = 0;
    }
    else
    {
      v19 = 1;
      inited = InitPwSB((__int64 *)v8);
      if ( !inited )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v9 = 0;
        }
        v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v41 = *(_QWORD *)v8;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v40,
            *(void **)(UserSessionState + 70528),
            2u,
            9u,
            0x1Du,
            (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
            v41);
        }
        return 0LL;
      }
      v6 = a3;
    }
    if ( !(unsigned int)SBSetParms((struct tagSBDATA *)(16LL * v14 + 4 + inited), v6, &v60, &v53) && !v19 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v24 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v4 = 1;
      }
      if ( v24 || v4 )
      {
        v43 = *(_QWORD *)v8;
        v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v24,
          v4,
          *(void **)(v44 + 70528),
          5u,
          9u,
          0x1Eu,
          (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
          v43);
      }
      if ( !v17 )
      {
        return (unsigned int)v53;
      }
      v25 = v5 == 0;
      goto LABEL_31;
    }
    SetOrClrWF(0, (struct tagWND *)v8, v16, 1);
    v21 = v60;
    if ( v60 )
    {
      SetOrClrWF(1, (struct tagWND *)v8, v16, 1);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 30LL) & 0x30) == 0 )
    {
      v28 = (_DWORD *)*((_QWORD *)v8 + 19);
      if ( v28[1] == v28[2] && v28[5] == v28[6] )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v29 = 0;
        }
        LOBYTE(v60) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = *(_QWORD *)v8;
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v29,
            v60,
            *(void **)(v31 + 70528),
            4u,
            9u,
            0x1Fu,
            (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
            v30);
        }
        RtlFreeHeap(*(PVOID *)(*((_QWORD *)v8 + 3) + 136LL), 0, *((PVOID *)v8 + 19));
        v16 = v56;
        *(_QWORD *)(*((_QWORD *)v8 + 5) + 144LL) = 0LL;
        *((_QWORD *)v8 + 19) = 0LL;
      }
    }
    if ( (*(_DWORD *)(a3 + 4) & 8) != 0 )
    {
      if ( v17 )
      {
        SetOrClrWF(1, (struct tagWND *)v8, v16, 1);
        v22 = v58;
        xxxEnableWndSBArrows(v8, v58, v21 == 0 ? 3 : 0);
LABEL_18:
        if ( !v21 || !v5 )
        {
          return (unsigned int)v53;
        }
        v32 = *(_BYTE *)(*((_QWORD *)v8 + 5) + 16LL);
        if ( v22 )
        {
          v33 = v32 & 2;
        }
        else
        {
          v33 = v32 & 4;
        }
        v25 = v33 == 0;
LABEL_31:
        if ( !v25 )
        {
          xxxWindowEvent(0x800Eu, (__int64 *)v8, v55, 0, 1);
          v27 = *(_QWORD *)(*((_QWORD *)v8 + 2) + 744LL);
          if ( !v27
            || v8 != *(HWND *)(v27 + 8)
            || ((*(_DWORD *)v27 >> 1) & 1) != v14
            || *(void (__usercall **)(struct tagWND *@<rcx>, unsigned int@<edx>, unsigned __int64@<r8>, __int64@<r9>, struct tagSBCALC *))(v27 + 48) != xxxTrackThumb )
          {
            DrawThumb((struct tagWND *)v8, v26, v14);
          }
        }
        return (unsigned int)v53;
      }
    }
    else
    {
      v54 ^= v21;
      if ( v54 )
      {
        v34 = *(_QWORD *)(*((_QWORD *)v8 + 2) + 744LL);
        if ( v34 && v8 == *(HWND *)(v34 + 8) )
        {
          *(_DWORD *)v34 |= 8u;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v35 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v9 = 0;
        }
        if ( v35 || v9 )
        {
          v45 = *(_QWORD *)v8;
          v46 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v35,
            v9,
            *(void **)(v46 + 70528),
            5u,
            9u,
            0x20u,
            (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
            v45);
        }
        xxxSetWindowPos((struct tagWND *)v8, 0LL, 0, 0, 0, 0, 55);
        return (unsigned int)v53;
      }
    }
    v22 = v58;
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v9 = 0;
  }
  v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v38 = *(_QWORD *)v8;
    v39 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v36,
      *(void **)(v39 + 70528),
      2u,
      9u,
      0x1Cu,
      (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
      v38);
  }
  UserSetLastError(1447);
  return 0LL;
}

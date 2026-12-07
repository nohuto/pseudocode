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

__int64 __fastcall xxxSetScrollBar(struct tagWND *a1, int a2, struct tagSCROLLINFO *a3, int a4)
{
  char v4; // r14
  int v5; // r13d
  struct tagSCROLLINFO *v6; // r11
  int v7; // r10d
  HWND v8; // rsi
  char v9; // di
  char v10; // al
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  void *v17; // r9
  unsigned int v18; // ebp
  __int64 v19; // rax
  unsigned __int16 v20; // r15
  char v21; // r12
  __int64 inited; // rcx
  int v23; // ebx
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // r8
  int v27; // r14d
  int v28; // ebx
  char v30; // r15
  bool v31; // zf
  struct tagSBCALC *v32; // rdx
  __int64 v33; // rcx
  _DWORD *v34; // rcx
  char v35; // r15
  __int64 v36; // rbx
  __int64 v37; // rax
  char v38; // cl
  int v39; // ecx
  __int64 v40; // rcx
  char v41; // r14
  char v42; // r14
  int v43; // edx
  __int64 v44; // r8
  __int64 v45; // rbx
  __int64 v46; // rax
  char v47; // r14
  __int64 v48; // rbx
  __int64 v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rbx
  __int64 v53; // rax
  __int64 v54; // [rsp+20h] [rbp-E8h]
  __int64 v55; // [rsp+28h] [rbp-E0h]
  __int64 v56; // [rsp+30h] [rbp-D8h]
  __int64 v57; // [rsp+38h] [rbp-D0h]
  char v58; // [rsp+A0h] [rbp-68h]
  char v59; // [rsp+A1h] [rbp-67h]
  int v60; // [rsp+A4h] [rbp-64h] BYREF
  int nMin; // [rsp+A8h] [rbp-60h]
  unsigned int v62; // [rsp+ACh] [rbp-5Ch]
  __int64 v63; // [rsp+B0h] [rbp-58h]
  int v67; // [rsp+128h] [rbp+20h] BYREF

  v67 = a4;
  v4 = 0;
  v5 = a4;
  v60 = 0;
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
  v58 = v10;
  v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    nMin = a3->nMin;
    IsVisible((__int64)a1);
    UserSessionState = W32GetUserSessionState(v12, v11, v13);
    GetScrollbarTypeString(a2, v15, v16, *(_QWORD *)(UserSessionState + 70528));
    v5 = v67;
    WPP_RECORDER_AND_TRACE_SF_qsllllDddddd(WPP_GLOBAL_Control->Logger, v58, v59, v17, v54, v55, v56, v57);
    v7 = a2;
    v6 = a3;
    v4 = 0;
    v8 = (HWND)a1;
    v9 = 1;
  }
  if ( v5 )
  {
    v5 = IsVisible((__int64)v8);
  }
  v62 = (v7 != 0) - 6;
  v18 = v7 != 0;
  v19 = *((_QWORD *)v8 + 5);
  v20 = v7 != 0 ? 3616 : 3600;
  v63 = v20;
  v21 = *(_BYTE *)(((unsigned __int64)v20 >> 8) + v19 + 16) & (v7 != 0 ? 32 : 16);
  nMin = v21 != 0;
  v67 = nMin;
  if ( (v6->fMask & 1) != 0 || v21 || *((_QWORD *)v8 + 19) )
  {
    inited = *((_QWORD *)v8 + 19);
    if ( inited )
    {
      v23 = 0;
    }
    else
    {
      v23 = 1;
      inited = InitPwSB((__int64 *)v8);
      if ( !inited )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v9 = 0;
        }
        v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v48 = *(_QWORD *)v8;
          v49 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v43, v44);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v47,
            *(void **)(v49 + 70528),
            2u,
            9u,
            0x1Du,
            (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
            v48);
        }
        return 0LL;
      }
      v6 = a3;
    }
    if ( !(unsigned int)SBSetParms((struct tagSBDATA *)(16LL * v18 + 4 + inited), v6, &v67, &v60) && !v23 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v30 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v4 = 1;
      }
      if ( v30 || v4 )
      {
        v50 = *(_QWORD *)v8;
        v51 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v24, v25);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v30,
          v4,
          *(void **)(v51 + 70528),
          5u,
          9u,
          0x1Eu,
          (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
          v50);
      }
      if ( !v21 )
      {
        return (unsigned int)v60;
      }
      v31 = v5 == 0;
      goto LABEL_31;
    }
    SetOrClrWF(0, (struct tagWND *)v8, v20, 1);
    v27 = v67;
    if ( v67 )
    {
      SetOrClrWF(1, (struct tagWND *)v8, v20, 1);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 30LL) & 0x30) == 0 )
    {
      v34 = (_DWORD *)*((_QWORD *)v8 + 19);
      if ( v34[1] == v34[2] && v34[5] == v34[6] )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v35 = 0;
        }
        LOBYTE(v67) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v36 = *(_QWORD *)v8;
          v37 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, v26);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v35,
            v67,
            *(void **)(v37 + 70528),
            4u,
            9u,
            0x1Fu,
            (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
            v36);
        }
        RtlFreeHeap(*(PVOID *)(*((_QWORD *)v8 + 3) + 136LL), 0, *((PVOID *)v8 + 19));
        v20 = v63;
        *(_QWORD *)(*((_QWORD *)v8 + 5) + 144LL) = 0LL;
        *((_QWORD *)v8 + 19) = 0LL;
      }
    }
    if ( (a3->fMask & 8) != 0 )
    {
      if ( v21 )
      {
        SetOrClrWF(1, (struct tagWND *)v8, v20, 1);
        v28 = a2;
        xxxEnableWndSBArrows(v8, a2, v27 == 0 ? 3 : 0);
LABEL_18:
        if ( !v27 || !v5 )
        {
          return (unsigned int)v60;
        }
        v38 = *(_BYTE *)(*((_QWORD *)v8 + 5) + 16LL);
        if ( v28 )
        {
          v39 = v38 & 2;
        }
        else
        {
          v39 = v38 & 4;
        }
        v31 = v39 == 0;
LABEL_31:
        if ( !v31 )
        {
          xxxWindowEvent(0x800Eu, (__int64 *)v8, v62, 0, 1);
          v33 = *(_QWORD *)(*((_QWORD *)v8 + 2) + 744LL);
          if ( !v33
            || v8 != *(HWND *)(v33 + 8)
            || ((*(_DWORD *)v33 >> 1) & 1) != v18
            || *(void (__usercall **)(struct tagWND *@<rcx>, unsigned int@<edx>, unsigned __int64@<r8>, __int64@<r9>, struct tagSBCALC *))(v33 + 48) != xxxTrackThumb )
          {
            DrawThumb((struct tagWND *)v8, v32, v18);
          }
        }
        return (unsigned int)v60;
      }
    }
    else
    {
      nMin ^= v27;
      if ( nMin )
      {
        v40 = *(_QWORD *)(*((_QWORD *)v8 + 2) + 744LL);
        if ( v40 && v8 == *(HWND *)(v40 + 8) )
        {
          *(_DWORD *)v40 |= 8u;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v41 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v9 = 0;
        }
        if ( v41 || v9 )
        {
          v52 = *(_QWORD *)v8;
          v53 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, v26);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v41,
            v9,
            *(void **)(v53 + 70528),
            5u,
            9u,
            0x20u,
            (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
            v52);
        }
        xxxSetWindowPos((struct tagWND *)v8, 0LL, 0LL, 0LL, 0, 0, 55);
        return (unsigned int)v60;
      }
    }
    v28 = a2;
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v9 = 0;
  }
  v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v45 = *(_QWORD *)v8;
    v46 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v9,
      v42,
      *(void **)(v46 + 70528),
      2u,
      9u,
      0x1Cu,
      (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
      v45);
  }
  UserSetLastError(1447);
  return 0LL;
}

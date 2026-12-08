/*
 * XREFs of ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _ClientToScreen
 *     bSetDevDragRect
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 *     xxxReleaseCapture
 *     xxxSendMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxTrackInitSize(struct tagWND *a1, __int64 a2, __int64 a3, int a4, struct MOVESIZEDATA *a5)
{
  int v7; // r14d
  char v9; // si
  char v10; // bl
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // esi
  WPP_TRACE_CONTROL_BLOCK **v15; // r9
  char v16; // bp
  char v17; // bl
  LONG y; // r12d
  LONG x; // r13d
  __int64 v20; // rax
  char v21; // si
  char v22; // di
  __int64 v23; // rax
  struct tagTHREADINFO *v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  int v32; // eax
  unsigned __int64 v33; // r8
  __int64 v34; // rdx
  int v35; // esi
  int v36; // ebp
  char v37; // di
  char v38; // bl
  __int64 v39; // rax
  unsigned __int64 v40; // r8
  int v41; // ecx
  int v42; // eax
  int v43; // r14d
  __int64 v44; // rax
  int v45; // esi
  int v46; // ebp
  char v47; // di
  char v48; // bl
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  unsigned __int64 v54; // r8
  char v55; // di
  char v56; // bl
  __int64 v57; // rax
  __int64 v58; // [rsp+40h] [rbp-68h]
  __int64 v59; // [rsp+48h] [rbp-60h]
  __int64 v60; // [rsp+50h] [rbp-58h]
  POINT pt; // [rsp+60h] [rbp-48h] BYREF
  RECT rc; // [rsp+68h] [rbp-40h] BYREF

  v7 = a2;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 70528),
      5u,
      1u,
      0x4Bu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v7);
  }
  if ( v7 != 256 && v7 != 512 && (unsigned int)(v7 - 513) > 1 )
  {
    return 1LL;
  }
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  ClientToScreen((__int64)a1, &pt);
  v14 = xxxSendTransformableMessageTimeout(
          (_SLIST_HEADER **)a1,
          132LL,
          0LL,
          (void **)(LOWORD(pt.x) | (LOWORD(pt.y) << 16)),
          0,
          0,
          0LL,
          1,
          0);
  v15 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v13 = WPP_GLOBAL_Control->Flags[0], (v13 & 1) == 0)
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v17 = 0;
  }
  y = pt.y;
  x = pt.x;
  if ( v16 || v17 )
  {
    v20 = W32GetUserSessionState(v13, v12);
    LODWORD(v58) = v14;
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v20 + 70528),
      5u,
      1u,
      0x4Cu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v58,
      x,
      y);
    v15 = &WPP_GLOBAL_Control;
  }
  if ( v7 == 256 )
  {
    if ( *((_DWORD *)a5 + 44) == 9 )
    {
      v54 = 0LL;
      if ( a1 )
      {
        v54 = *(_QWORD *)a1;
      }
      xxxSendMessage((_SLIST_HEADER **)a1, 32LL, v54, (void **)0x2000000);
    }
    if ( a3 == 13 || a3 == 27 || a3 == 37 || a3 == 38 || (unsigned __int64)(a3 - 39) <= 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v55 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v55 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v56 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v56 = 0;
      }
      if ( v55 || v56 )
      {
        v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        LODWORD(v58) = a3;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          *(void **)(v57 + 70528),
          5u,
          1u,
          0x4Du,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v58);
      }
      *((_DWORD *)a5 + 50) &= ~1u;
    }
    return 1LL;
  }
  if ( v7 == 512 )
  {
    if ( a3 != 1 )
    {
      rc = *(RECT *)(*((_QWORD *)a1 + 5) + 88LL);
      if ( PtInRect(&rc, pt) && (unsigned int)(v14 - 10) <= 7 )
      {
        xxxSendMessage((_SLIST_HEADER **)a1, 32LL, *(_QWORD *)a1, (void **)((unsigned __int16)v14 | 0x2000000LL));
      }
      else
      {
        v52 = W32GetUserSessionState(v51, v50);
        zzzSetCursor(*(struct tagCURSOR **)(v52 + 28016), v53);
      }
      return 1LL;
    }
LABEL_44:
    v32 = *((_DWORD *)a5 + 44);
    if ( v32 )
    {
      if ( v32 == 9 && v14 == 2 )
      {
        v33 = 0LL;
        if ( a1 )
        {
          v33 = *(_QWORD *)a1;
        }
        xxxSendMessage((_SLIST_HEADER **)a1, 32LL, v33, (void **)0x2000000);
        v35 = *((_DWORD *)a5 + 30) - x;
        v36 = *((_DWORD *)a5 + 31) - y;
        *((_DWORD *)a5 + 42) = v35;
        *((_DWORD *)a5 + 50) &= ~1u;
        *((_DWORD *)a5 + 43) = v36;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v37 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v37 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v38 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v38 = 0;
        }
        if ( v37 || v38 )
        {
          v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
          LODWORD(v59) = v36;
          LODWORD(v58) = v35;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v37,
            v38,
            *(void **)(v39 + 70528),
            5u,
            1u,
            0x4Fu,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v58,
            v59);
        }
      }
    }
    else if ( (unsigned int)(v14 - 10) <= 7 )
    {
      _mm_lfence();
      v40 = 0LL;
      if ( a1 )
      {
        v40 = *(_QWORD *)a1;
      }
      xxxSendMessage((_SLIST_HEADER **)a1, 32LL, v40, (void **)((unsigned __int16)v14 | 0x2000000LL));
      *((_DWORD *)a5 + 50) &= ~1u;
      v41 = dword_14036EBD4[v14];
      v42 = *(_DWORD *)&aRight[4 * v14];
      *((_DWORD *)a5 + 46) = v42;
      *((_DWORD *)a5 + 45) = v41;
      v43 = v42 + v41;
      *((_DWORD *)a5 + 44) = v42 + v41;
      v44 = dword_14036EBC8[v42 + v41];
      v45 = *((_DWORD *)a5 + dword_14036EB98[v43] + 30) - x;
      *((_DWORD *)a5 + 42) = v45;
      v46 = *((_DWORD *)a5 + v44 + 30) - y;
      *((_DWORD *)a5 + 43) = v46;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v47 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v48 = 0;
      }
      if ( v47 || v48 )
      {
        v49 = W32GetUserSessionState(WPP_GLOBAL_Control, 0x140000000uLL);
        LODWORD(v60) = v46;
        LODWORD(v59) = v45;
        LODWORD(v58) = v43;
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v47,
          v48,
          *(void **)(v49 + 70528),
          5u,
          1u,
          0x50u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v58,
          v59,
          v60);
      }
    }
    return 1LL;
  }
  if ( v7 != 513 )
  {
    if ( v7 == 514 )
    {
      goto LABEL_28;
    }
    return 1LL;
  }
  if ( PtInRect((const RECT *)((char *)a5 + 24), pt) )
  {
    goto LABEL_44;
  }
LABEL_28:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v15
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v22 = 0;
  }
  if ( v21 || v22 )
  {
    v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
    LODWORD(v58) = v7;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      *(void **)(v23 + 70528),
      5u,
      1u,
      0x4Eu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v58);
  }
  v24 = PtiCurrent();
  v27 = W32GetUserSessionState(v26, v25);
  bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v27 + 58104) + 40LL), 0LL, 0LL, 0);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v24 + 130, 0, 0) & 0x10) != 0 )
  {
    xxxDrawDragRect(a5, 0LL, 2);
    _InterlockedAnd((volatile signed __int32 *)v24 + 130, 0xFFFFFFEF);
  }
  *((_DWORD *)a5 + 50) &= ~1u;
  v30 = W32GetUserSessionState(v29, v28);
  CCursorClip::ClearClip(*(_QWORD *)(v30 + 37408));
  xxxReleaseCapture();
  *((_DWORD *)a5 + 50) |= 8u;
  return 0LL;
}

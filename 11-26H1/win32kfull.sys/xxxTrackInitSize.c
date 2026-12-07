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

__int64 __fastcall xxxTrackInitSize(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4, struct MOVESIZEDATA *a5)
{
  int v5; // ebp
  int v7; // r14d
  char v9; // si
  char v10; // bl
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // esi
  __int64 v15; // r8
  WPP_TRACE_CONTROL_BLOCK **v16; // r9
  char v17; // bp
  char v18; // bl
  LONG y; // r12d
  LONG x; // r13d
  __int64 v21; // rax
  char v22; // si
  char v23; // di
  __int64 v24; // rax
  struct tagTHREADINFO *v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  int v37; // eax
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  int v42; // esi
  int v43; // ebp
  char v44; // di
  char v45; // bl
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // ecx
  int v51; // eax
  int v52; // r14d
  __int64 v53; // rax
  int v54; // esi
  int v55; // ebp
  char v56; // di
  char v57; // bl
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  char v66; // di
  char v67; // bl
  __int64 v68; // rax
  __int64 v69; // [rsp+40h] [rbp-68h]
  __int64 v70; // [rsp+48h] [rbp-60h]
  __int64 v71; // [rsp+50h] [rbp-58h]
  POINT pt; // [rsp+60h] [rbp-48h] BYREF
  RECT rc; // [rsp+68h] [rbp-40h] BYREF

  v5 = a4;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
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
  pt.x = (__int16)v5;
  pt.y = SHIWORD(v5);
  ClientToScreen((__int64)a1, &pt);
  v14 = xxxSendTransformableMessageTimeout(a1, 0x84u, 0, 0, 0LL, 1, 0);
  v16 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v13 = WPP_GLOBAL_Control->Flags[0], (v13 & 1) == 0)
    || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v17 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v18 = 0;
  }
  y = pt.y;
  x = pt.x;
  if ( v17 || v18 )
  {
    v21 = W32GetUserSessionState(v13, v12, v15, &WPP_GLOBAL_Control);
    LODWORD(v69) = v14;
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(v21 + 70528),
      5u,
      1u,
      0x4Cu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v69,
      x,
      y);
    v16 = &WPP_GLOBAL_Control;
  }
  if ( v7 == 256 )
  {
    if ( *((_DWORD *)a5 + 44) == 9 )
    {
      v65 = 0LL;
      if ( a1 )
      {
        v65 = *(_QWORD *)a1;
      }
      xxxSendMessage(a1, 32LL, v65, 0x2000000LL);
    }
    if ( a3 == 13 || a3 == 27 || a3 == 37 || a3 == 38 || (unsigned __int64)(a3 - 39) <= 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v66 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v66 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v67 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v67 = 0;
      }
      if ( v66 || v67 )
      {
        v68 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v15, v16);
        LODWORD(v69) = a3;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v66,
          v67,
          *(void **)(v68 + 70528),
          5u,
          1u,
          0x4Du,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v69);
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
        xxxSendMessage(a1, 32LL, *(_QWORD *)a1, (unsigned __int16)v14 | 0x2000000LL);
      }
      else
      {
        v63 = W32GetUserSessionState(v60, v59, v61, v62);
        zzzSetCursor(*(struct tagCURSOR **)(v63 + 28016), v64);
      }
      return 1LL;
    }
LABEL_44:
    v37 = *((_DWORD *)a5 + 44);
    if ( v37 )
    {
      if ( v37 == 9 && v14 == 2 )
      {
        v38 = 0LL;
        if ( a1 )
        {
          v38 = *(_QWORD *)a1;
        }
        xxxSendMessage(a1, 32LL, v38, 0x2000000LL);
        v42 = *((_DWORD *)a5 + 30) - x;
        v43 = *((_DWORD *)a5 + 31) - y;
        *((_DWORD *)a5 + 42) = v42;
        *((_DWORD *)a5 + 50) &= ~1u;
        *((_DWORD *)a5 + 43) = v43;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v44 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v45 = 0;
        }
        if ( v44 || v45 )
        {
          v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v39, v40, v41);
          LODWORD(v70) = v43;
          LODWORD(v69) = v42;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v44,
            v45,
            *(void **)(v46 + 70528),
            5u,
            1u,
            0x4Fu,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v69,
            v70);
        }
      }
    }
    else if ( (unsigned int)(v14 - 10) <= 7 )
    {
      _mm_lfence();
      v47 = 0LL;
      if ( a1 )
      {
        v47 = *(_QWORD *)a1;
      }
      xxxSendMessage(a1, 32LL, v47, (unsigned __int16)v14 | 0x2000000LL);
      *((_DWORD *)a5 + 50) &= ~1u;
      v50 = dword_14036EBD4[v14];
      v51 = *(_DWORD *)&aRight[4 * v14];
      *((_DWORD *)a5 + 46) = v51;
      *((_DWORD *)a5 + 45) = v50;
      v52 = v51 + v50;
      *((_DWORD *)a5 + 44) = v51 + v50;
      v53 = dword_14036EBC8[v51 + v50];
      v54 = *((_DWORD *)a5 + dword_14036EB98[v52] + 30) - x;
      *((_DWORD *)a5 + 42) = v54;
      v55 = *((_DWORD *)a5 + v53 + 30) - y;
      *((_DWORD *)a5 + 43) = v55;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v56 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v56 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v57 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v57 = 0;
      }
      if ( v56 || v57 )
      {
        v58 = W32GetUserSessionState(WPP_GLOBAL_Control, 0x140000000uLL, v48, v49);
        LODWORD(v71) = v55;
        LODWORD(v70) = v54;
        LODWORD(v69) = v52;
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v56,
          v57,
          *(void **)(v58 + 70528),
          5u,
          1u,
          0x50u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v69,
          v70,
          v71);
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
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v16
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v22 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v23 = 0;
  }
  if ( v22 || v23 )
  {
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v15, v16);
    LODWORD(v69) = v7;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      *(void **)(v24 + 70528),
      5u,
      1u,
      0x4Eu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v69);
  }
  v25 = PtiCurrent();
  v30 = W32GetUserSessionState(v27, v26, v28, v29);
  bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v30 + 58104) + 40LL), 0LL, 0LL, 0);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v25 + 130, 0, 0) & 0x10) != 0 )
  {
    xxxDrawDragRect(a5, 0LL, 2u);
    _InterlockedAnd((volatile signed __int32 *)v25 + 130, 0xFFFFFFEF);
  }
  *((_DWORD *)a5 + 50) &= ~1u;
  v35 = W32GetUserSessionState(v32, v31, v33, v34);
  CCursorClip::ClearClip(*(_QWORD *)(v35 + 37408));
  xxxReleaseCapture();
  *((_DWORD *)a5 + 50) |= 8u;
  return 0LL;
}

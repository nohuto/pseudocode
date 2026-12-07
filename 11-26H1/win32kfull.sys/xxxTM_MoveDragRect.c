/*
 * XREFs of ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?CheckAndEmitRequiredHaptic@MoveSizeHaptic@@QEAAXXZ
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 *     __security_check_cookie
 *     bSetDevDragRect
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GreIsWindowResizeInProgress
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxTM_MoveDragRect(struct MOVESIZEDATA *a1, unsigned int a2)
{
  __int64 v2; // rax
  Gre::Base **v4; // rcx
  char v5; // bl
  Gre::Base *v7; // rcx
  struct tagMONITOR *v8; // r8
  bool v9; // zf
  struct tagRECT *v10; // r14
  int v11; // eax
  __int64 v12; // rdx
  char v13; // al
  WPP_TRACE_CONTROL_BLOCK **v14; // r9
  unsigned int *v15; // r8
  struct tagRECT *v16; // r12
  unsigned int v17; // r15d
  char v18; // di
  char v19; // bl
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // di
  char v23; // bl
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // eax
  struct tagWND *v27; // rcx
  char v28; // di
  char v29; // bl
  __int64 v30; // rax
  struct tagWND *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  struct tagRECT *v36; // rdi
  int v37; // r12d
  int v38; // r13d
  char v39; // r15
  char v40; // r14
  LONG top; // ebx
  LONG left; // edi
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // [rsp+40h] [rbp-49h]
  unsigned int v47; // [rsp+80h] [rbp-9h] BYREF
  unsigned int v48; // [rsp+84h] [rbp-5h] BYREF
  struct tagPOINT v49; // [rsp+88h] [rbp-1h]
  __int64 v50; // [rsp+90h] [rbp+7h]
  struct tagRECT v51; // [rsp+98h] [rbp+Fh] BYREF

  v2 = *((_QWORD *)a1 + 27);
  v4 = (Gre::Base **)*((_QWORD *)a1 + 2);
  v50 = v2;
  v5 = 0;
  v49.x = (__int16)a2;
  v47 = 0;
  v51 = 0LL;
  v7 = *v4;
  v49.y = SHIWORD(a2);
  v48 = 0;
  if ( GreIsWindowResizeInProgress(v7) )
  {
    *((_DWORD *)a1 + 50) |= 0x2000000u;
    return;
  }
  v9 = *((_DWORD *)a1 + 44) == 9;
  v10 = (struct tagRECT *)((char *)a1 + 24);
  *(_OWORD *)((char *)a1 + 40) = *(_OWORD *)((char *)a1 + 24);
  *(_OWORD *)((char *)a1 + 72) = *(_OWORD *)((char *)a1 + 56);
  if ( v9 )
  {
    v13 = xxxSizeOrMoveRect(a1, v49, (struct tagRECT *)((char *)a1 + 40), &v47);
    v12 = 0LL;
    if ( !v13 )
    {
      return;
    }
  }
  else
  {
    v11 = SizeRect(a1, a2, v8, &v48);
    v12 = 0LL;
    if ( !v11 )
    {
      return;
    }
    v5 = v48;
    v47 = 532;
  }
  v14 = &WPP_GLOBAL_Control;
  v15 = &WPP_RECORDER_INITIALIZED;
  v16 = (struct tagRECT *)((char *)a1 + 40);
  v17 = 0;
  if ( (*((_DWORD *)a1 + 50) & 0x20) != 0 )
  {
    if ( (v5 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v18 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v19 = 0;
      }
      if ( v18 || v19 )
      {
        UserSessionState = W32GetUserSessionState(
                             WPP_GLOBAL_Control,
                             0LL,
                             &WPP_RECORDER_INITIALIZED,
                             &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(UserSessionState + 70528),
          5u,
          1u,
          0x34u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      xxxDrawDragRectEx(a1, 0LL, 0x80000000, (struct tagRECT *)((char *)a1 + 24));
    }
    else if ( (v5 & 1) != 0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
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
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 70528),
          5u,
          1u,
          0x35u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      v25 = W32GetUserSessionState(v21, v12, v15, v14);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v25 + 58104) + 40LL), 0LL, 0LL, 0);
    }
  }
  v26 = *((_DWORD *)a1 + 50);
  if ( (v26 & 0x80000) != 0 )
  {
    if ( (v26 & 0x20) != 0 )
    {
      v27 = (struct tagWND *)*((_QWORD *)a1 + 2);
      v51 = *(struct tagRECT *)((char *)a1 + 72);
      xxxSendTransformableMessageTimeout(v27, v47, 0, 0, 0LL, 1, 0);
      xxxDrawDragRectEx(a1, (struct tagRECT *)((char *)a1 + 72), 0x80000000, (struct tagRECT *)((char *)a1 + 56));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v28 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v29 = 0;
      }
      if ( v28 || v29 )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 70528),
          5u,
          1u,
          0x36u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      v16 = (struct tagRECT *)((char *)a1 + 72);
      v10 = (struct tagRECT *)((char *)a1 + 56);
      v17 = 0x80000000;
    }
  }
  v31 = (struct tagWND *)*((_QWORD *)a1 + 2);
  v51 = *v16;
  xxxSendTransformableMessageTimeout(v31, v47, 0, 0, 0LL, 1, 0);
  xxxDrawDragRectEx(a1, &v51, v17 | 3, v10);
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
    && *((_DWORD *)a1 + 44) == 9 )
  {
    v35 = *((_QWORD *)a1 + 2);
    if ( (*(_DWORD *)(v35 + 384) & 0x10) == 0
      && ((*(_DWORD *)(*(_QWORD *)(v35 + 40) + 288LL) & 0xF) == 2 || *((_QWORD *)a1 + 27) == v50) )
    {
      v36 = &v51;
      if ( (*((_DWORD *)a1 + 50) & 0x80020) == 0x80000 )
      {
        v36 = (struct tagRECT *)((char *)a1 + 40);
      }
      v37 = v36->left - v49.x;
      v38 = v36->top - v49.y;
      LODWORD(v50) = v37 + *((_DWORD *)a1 + 42);
      *((_DWORD *)a1 + 42) = v50;
      v48 = v38 + *((_DWORD *)a1 + 43);
      *((_DWORD *)a1 + 43) = v48;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v39 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v40 = 0;
      }
      if ( v39 || v40 )
      {
        top = v36->top;
        left = v36->left;
        v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v33, v34);
        LODWORD(v46) = v37;
        WPP_RECORDER_AND_TRACE_SF_dddddddd(
          WPP_GLOBAL_Control->Logger,
          v39,
          v40,
          *(void **)(v43 + 70528),
          5u,
          1u,
          0x37u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v46,
          v38,
          v50,
          v48,
          left,
          top,
          v49.x,
          v49.y);
      }
    }
  }
  MoveSizeHaptic::CheckAndEmitRequiredHaptic((struct MOVESIZEDATA *)((char *)a1 + 288));
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)a1 + 400), a1, v44, v45);
}

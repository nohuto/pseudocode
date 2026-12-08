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
  struct tagRECT *v14; // r12
  unsigned int v15; // r15d
  char v16; // di
  char v17; // bl
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // di
  char v21; // bl
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  struct tagWND *v25; // rcx
  char v26; // di
  char v27; // bl
  __int64 v28; // rax
  struct tagWND *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  struct tagRECT *v32; // rdi
  int v33; // r12d
  int v34; // r13d
  char v35; // r15
  char v36; // r14
  LONG top; // ebx
  LONG left; // edi
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // [rsp+40h] [rbp-49h]
  unsigned int v43; // [rsp+80h] [rbp-9h] BYREF
  unsigned int v44; // [rsp+84h] [rbp-5h] BYREF
  struct tagPOINT v45; // [rsp+88h] [rbp-1h]
  __int64 v46; // [rsp+90h] [rbp+7h]
  struct tagRECT v47; // [rsp+98h] [rbp+Fh] BYREF

  v2 = *((_QWORD *)a1 + 27);
  v4 = (Gre::Base **)*((_QWORD *)a1 + 2);
  v46 = v2;
  v5 = 0;
  v45.x = (__int16)a2;
  v43 = 0;
  v47 = 0LL;
  v7 = *v4;
  v45.y = SHIWORD(a2);
  v44 = 0;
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
    v13 = xxxSizeOrMoveRect(a1, v45, (struct tagRECT *)((char *)a1 + 40), &v43);
    v12 = 0LL;
    if ( !v13 )
    {
      return;
    }
  }
  else
  {
    v11 = SizeRect(a1, a2, v8, &v44);
    v12 = 0LL;
    if ( !v11 )
    {
      return;
    }
    v5 = v44;
    v43 = 532;
  }
  v14 = (struct tagRECT *)((char *)a1 + 40);
  v15 = 0;
  if ( (*((_DWORD *)a1 + 50) & 0x20) != 0 )
  {
    if ( (v5 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v16 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v17 = 0;
      }
      if ( v16 || v17 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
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
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v20 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v21 = 0;
      }
      if ( v20 || v21 )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 70528),
          5u,
          1u,
          0x35u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      v23 = W32GetUserSessionState(v19, v12);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v23 + 58104) + 40LL), 0LL, 0LL, 0);
    }
  }
  v24 = *((_DWORD *)a1 + 50);
  if ( (v24 & 0x80000) != 0 )
  {
    if ( (v24 & 0x20) != 0 )
    {
      v25 = (struct tagWND *)*((_QWORD *)a1 + 2);
      v47 = *(struct tagRECT *)((char *)a1 + 72);
      xxxSendTransformableMessageTimeout(v25, v43, 0, 0, 0LL, 1, 0);
      xxxDrawDragRectEx(a1, (struct tagRECT *)((char *)a1 + 72), 0x80000000, (struct tagRECT *)((char *)a1 + 56));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v26 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v27 = 0;
      }
      if ( v26 || v27 )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 70528),
          5u,
          1u,
          0x36u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      v14 = (struct tagRECT *)((char *)a1 + 72);
      v10 = (struct tagRECT *)((char *)a1 + 56);
      v15 = 0x80000000;
    }
  }
  v29 = (struct tagWND *)*((_QWORD *)a1 + 2);
  v47 = *v14;
  xxxSendTransformableMessageTimeout(v29, v43, 0, 0, 0LL, 1, 0);
  xxxDrawDragRectEx(a1, &v47, v15 | 3, v10);
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
    && *((_DWORD *)a1 + 44) == 9 )
  {
    v31 = *((_QWORD *)a1 + 2);
    if ( (*(_DWORD *)(v31 + 384) & 0x10) == 0
      && ((*(_DWORD *)(*(_QWORD *)(v31 + 40) + 288LL) & 0xF) == 2 || *((_QWORD *)a1 + 27) == v46) )
    {
      v32 = &v47;
      if ( (*((_DWORD *)a1 + 50) & 0x80020) == 0x80000 )
      {
        v32 = (struct tagRECT *)((char *)a1 + 40);
      }
      v33 = v32->left - v45.x;
      v34 = v32->top - v45.y;
      LODWORD(v46) = v33 + *((_DWORD *)a1 + 42);
      *((_DWORD *)a1 + 42) = v46;
      v44 = v34 + *((_DWORD *)a1 + 43);
      *((_DWORD *)a1 + 43) = v44;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v35 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v36 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v36 = 0;
      }
      if ( v35 || v36 )
      {
        top = v32->top;
        left = v32->left;
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
        LODWORD(v42) = v33;
        WPP_RECORDER_AND_TRACE_SF_dddddddd(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v39 + 70528),
          5u,
          1u,
          0x37u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v42,
          v34,
          v46,
          v44,
          left,
          top,
          v45.x,
          v45.y);
      }
    }
  }
  MoveSizeHaptic::CheckAndEmitRequiredHaptic((struct MOVESIZEDATA *)((char *)a1 + 288));
  DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)a1 + 400), a1, v40, v41);
}

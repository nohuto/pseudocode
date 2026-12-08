/*
 * XREFs of ?AdjustFinalDragRectToKeepCaptionOnScreen@@YAXPEBUtagWND@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     GetDpiDependentMetric
 *     GetMonitorRectForWindow
 *     GetMonitorWorkRectForWindow
 *     GetWindowDpiLastNotify
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall AdjustFinalDragRectToKeepCaptionOnScreen(struct tagRECT *retstr, struct tagRECT *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // r9d
  unsigned int WindowDpiLastNotify; // r9d
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // ecx
  unsigned int v10; // r14d
  __int64 v11; // rax
  int WindowBordersWithDpiAwareness; // r15d
  int DpiDependentMetric; // eax
  LONG top; // ecx
  int v15; // r15d
  __int64 v16; // r8
  __int64 v17; // rax
  __m128i *MonitorRectForWindow; // rax
  __int64 v19; // rdx
  __m128i v20; // xmm0
  __int64 v21; // rax
  __int64 v22; // rcx
  struct tagRECT *v23; // r14
  LONG v24; // ecx
  LONG right; // eax
  __int32 v26; // eax
  __int32 v27; // ebx
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ebx
  char v31; // di
  char v32; // r14
  __int64 UserSessionState; // rax
  __m128i v34; // [rsp+50h] [rbp-9h] BYREF
  __m128i v35; // [rsp+60h] [rbp+7h] BYREF
  __int128 v36; // [rsp+70h] [rbp+17h] BYREF

  v4 = *(_QWORD *)&retstr[2].right;
  v5 = *(_DWORD *)(v4 + 288);
  if ( (v5 & 0xF) == 2 )
  {
    if ( (v5 & 0xF0) == 0x20 )
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(MonitorFromRect((__int64)a2, 2u, v5) + 40) + 60LL);
      goto LABEL_13;
    }
LABEL_6:
    if ( _bittest((const signed __int32 *)(v4 + 232), 0xAu) )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)retstr);
    }
    else if ( (v5 & 0xF) == 0
           && (v7 = *(_QWORD *)(*(_QWORD *)&retstr[1].left + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v7 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&retstr[1].left + 456LL) + 272LL);
    }
    goto LABEL_13;
  }
  if ( (v5 & 0xF) != 3 )
  {
    goto LABEL_6;
  }
  WindowDpiLastNotify = (v5 >> 8) & 0x1FF;
LABEL_13:
  v8 = *(_QWORD *)&retstr[2].right;
  v9 = *(_DWORD *)(v8 + 288) & 0xF;
  if ( v9 == 3 )
  {
    v10 = (*(_DWORD *)(v8 + 288) >> 8) & 0x1FF;
  }
  else if ( _bittest((const signed __int32 *)(v8 + 232), 0xAu) )
  {
    v10 = GetWindowDpiLastNotify((__int64)retstr);
  }
  else if ( !v9
         && (v11 = *(_QWORD *)(*(_QWORD *)&retstr[1].left + 488LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v11 + 8) + 64LL) & 1) != 0 )
  {
    v10 = 96;
  }
  else
  {
    v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&retstr[1].left + 456LL) + 272LL);
  }
  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(
                                    (const struct tagWND *)retstr,
                                    v4,
                                    1,
                                    WindowDpiLastNotify);
  DpiDependentMetric = GetDpiDependentMetric(22, v10);
  top = a2->top;
  v15 = DpiDependentMetric + WindowBordersWithDpiAwareness;
  v16 = *(_QWORD *)&retstr[2].right;
  v34.m128i_i32[0] = a2->left;
  v34.m128i_i32[2] = a2->right;
  LODWORD(v16) = *(_DWORD *)(v16 + 288);
  v34.m128i_i32[1] = top;
  v34.m128i_i32[3] = top + v15;
  v17 = MonitorFromRect((__int64)&v34, 2u, v16);
  if ( (*(_BYTE *)(*(_QWORD *)&retstr[2].right + 24LL) & 0x88) != 0 )
  {
    MonitorRectForWindow = GetMonitorRectForWindow(&v34, v17, (const struct tagWND *)retstr);
  }
  else
  {
    MonitorRectForWindow = GetMonitorWorkRectForWindow(&v35, v17, (const struct tagWND *)retstr);
  }
  v20 = *MonitorRectForWindow;
  v21 = *(_QWORD *)&retstr[2].right;
  v34 = v20;
  v36 = 0LL;
  v22 = *(_QWORD *)(v21 + 168);
  if ( v22 && (unsigned int)GreGetRgnBox(v22, (__int64)&v36) )
  {
    v19 = *(_QWORD *)&retstr[2].right;
    v23 = (struct tagRECT *)&v36;
    v24 = a2->top;
    LODWORD(v36) = a2->left;
    right = a2->right;
    DWORD1(v36) += v24 - *(_DWORD *)(v19 + 92);
    DWORD2(v36) = right;
    HIDWORD(v36) = a2->bottom + *(_DWORD *)(v19 + 100) - HIDWORD(v36);
  }
  else
  {
    v23 = a2;
  }
  v26 = v23->top;
  v27 = v34.m128i_i32[1];
  if ( v26 >= v34.m128i_i32[1] )
  {
    v27 = v34.m128i_i32[3];
    LODWORD(v29) = v15 + v26;
    if ( (int)v29 < v34.m128i_i32[3] )
    {
      return;
    }
  }
  else
  {
    v28 = MonitorFromRect((__int64)v23, 2u, *(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL));
    v29 = HIDWORD(*(_QWORD *)&WindowMargins::ReduceRect(
                                (WindowMargins *)&v35,
                                retstr,
                                (const struct tagWND *)v23,
                                (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v28 + 40) + 60LL))->left);
  }
  v30 = v27 - v29;
  if ( v30 )
  {
    v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x44u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v30);
    }
    a2->bottom += v30;
    a2->top += v30;
  }
}

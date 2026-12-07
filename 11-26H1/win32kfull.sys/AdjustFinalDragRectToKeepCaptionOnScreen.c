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
  __int64 WindowDpiLastNotify; // r9
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // ecx
  int v10; // r14d
  __int64 v11; // rax
  int WindowBordersWithDpiAwareness; // r15d
  int DpiDependentMetric; // eax
  LONG top; // ecx
  int v15; // r15d
  __int64 v16; // r8
  __int64 v17; // rax
  __m128i *MonitorRectForWindow; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __m128i v22; // xmm0
  __int64 v23; // rax
  __int64 v24; // rcx
  struct tagRECT *v25; // r14
  LONG v26; // ecx
  LONG right; // eax
  __int32 v28; // eax
  __int32 v29; // ebx
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // ebx
  char v33; // di
  char v34; // r14
  __int64 UserSessionState; // rax
  __m128i v36; // [rsp+50h] [rbp-9h] BYREF
  __m128i v37; // [rsp+60h] [rbp+7h] BYREF
  __int128 v38; // [rsp+70h] [rbp+17h] BYREF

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
      WindowDpiLastNotify = (unsigned int)GetWindowDpiLastNotify((__int64)retstr);
    }
    else if ( (v5 & 0xF) == 0
           && (v7 = *(_QWORD *)(*(_QWORD *)&retstr[1].left + 488LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v7 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96LL;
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
  v36.m128i_i32[0] = a2->left;
  v36.m128i_i32[2] = a2->right;
  LODWORD(v16) = *(_DWORD *)(v16 + 288);
  v36.m128i_i32[1] = top;
  v36.m128i_i32[3] = top + v15;
  v17 = MonitorFromRect((__int64)&v36, 2u, v16);
  if ( (*(_BYTE *)(*(_QWORD *)&retstr[2].right + 24LL) & 0x88) != 0 )
  {
    MonitorRectForWindow = GetMonitorRectForWindow(&v36, v17, (const struct tagWND *)retstr);
  }
  else
  {
    MonitorRectForWindow = GetMonitorWorkRectForWindow(&v37, v17, (const struct tagWND *)retstr);
  }
  v22 = *MonitorRectForWindow;
  v23 = *(_QWORD *)&retstr[2].right;
  v36 = v22;
  v38 = 0LL;
  v24 = *(_QWORD *)(v23 + 168);
  if ( v24 && (unsigned int)GreGetRgnBox(v24, (__int64)&v38) )
  {
    v19 = *(_QWORD *)&retstr[2].right;
    v25 = (struct tagRECT *)&v38;
    v26 = a2->top;
    LODWORD(v38) = a2->left;
    right = a2->right;
    DWORD1(v38) += v26 - *(_DWORD *)(v19 + 92);
    DWORD2(v38) = right;
    HIDWORD(v38) = a2->bottom + *(_DWORD *)(v19 + 100) - HIDWORD(v38);
  }
  else
  {
    v25 = a2;
  }
  v28 = v25->top;
  v29 = v36.m128i_i32[1];
  if ( v28 >= v36.m128i_i32[1] )
  {
    v29 = v36.m128i_i32[3];
    LODWORD(v31) = v15 + v28;
    if ( (int)v31 < v36.m128i_i32[3] )
    {
      return;
    }
  }
  else
  {
    v30 = MonitorFromRect((__int64)v25, 2u, *(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL));
    v31 = HIDWORD(*(_QWORD *)&WindowMargins::ReduceRect(
                                (WindowMargins *)&v37,
                                retstr,
                                (const struct tagWND *)v25,
                                (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v30 + 40) + 60LL))->left);
  }
  v32 = v29 - v31;
  if ( v32 )
  {
    v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20, v21);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(UserSessionState + 70528),
        4u,
        1u,
        0x44u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v32);
    }
    a2->bottom += v32;
    a2->top += v32;
  }
}

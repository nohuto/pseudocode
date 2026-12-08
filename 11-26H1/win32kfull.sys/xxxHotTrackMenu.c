/*
 * XREFs of ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 * Callers:
 *     xxxHotTrack
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     GetDpiMetricsForDpi
 *     GetWindowDpiLastNotify
 *     GreGetTextAlign
 *     GreSelectFont
 *     GreSetTextAlign
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     xxxDrawMenuItem
 *     xxxMNRecomputeBarIfNeeded
 */

__int64 __fastcall xxxHotTrackMenu(HWND hWnd, unsigned int a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // eax
  Gre::Base *DCEx; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // rax
  int v22; // ecx
  unsigned __int16 WindowDpiLastNotify; // bx
  __int64 v24; // rax
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  int TextAlign; // edi
  HDC v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v32[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v33; // [rsp+50h] [rbp-10h]

  if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 16LL) & 1) == 0 )
  {
    return 0LL;
  }
  v6 = *((_QWORD *)hWnd + 21);
  if ( !v6 )
  {
    return 0LL;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v32, v6);
  if ( v33 )
  {
    v7 = v33;
  }
  else
  {
    v7 = *v32[0];
  }
  v10 = MNGetpItemFromIndex(v7, a2);
  if ( !v10 )
  {
LABEL_30:
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v32, v8);
    return 0LL;
  }
  if ( !v9 )
  {
    v9 = *v32[0];
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v9);
  xxxMNRecomputeBarIfNeeded((__int64)hWnd, v32, v11, v12);
  v13 = v33;
  if ( !v33 )
  {
    v13 = *v32[0];
  }
  if ( !MNIspItemValid(v13, v10) )
  {
    goto LABEL_29;
  }
  v15 = *(_DWORD *)(*(_QWORD *)v10 + 4LL);
  if ( !a3 )
  {
    v16 = v15 & 0xFFFFFEFF;
    goto LABEL_16;
  }
  if ( (v15 & 1) != 0 )
  {
LABEL_29:
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
    goto LABEL_30;
  }
  v16 = v15 | 0x100;
LABEL_16:
  *(_DWORD *)(*(_QWORD *)v10 + 4LL) = v16;
  DCEx = (Gre::Base *)_GetDCEx(hWnd, 0LL, 0x10003u);
  UserSessionState = W32GetUserSessionState(v19, v18);
  GreSelectBrush((__int64)DCEx, *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4752LL));
  v21 = *((_QWORD *)hWnd + 5);
  v22 = *(_DWORD *)(v21 + 288) & 0xF;
  if ( v22 == 3 )
  {
    WindowDpiLastNotify = (*(_DWORD *)(v21 + 288) >> 8) & 0x1FF;
  }
  else if ( (*(_DWORD *)(v21 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)hWnd);
  }
  else if ( !v22
         && (v24 = *(_QWORD *)(*((_QWORD *)hWnd + 2) + 488LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v24 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*((_QWORD *)hWnd + 2) + 456LL) + 272LL);
  }
  DpiMetricsForDpi = GetDpiMetricsForDpi(WindowDpiLastNotify);
  GreSelectFont(DCEx, *((_QWORD *)DpiMetricsForDpi + 1));
  TextAlign = GreGetTextAlign((__int64)DCEx);
  if ( *(_QWORD *)(*v32[0] + 88) )
  {
    if ( (***(_DWORD ***)(*v32[0] + 88) & 0x2000) != 0 )
    {
      GreSetTextAlign((__int64)DCEx, TextAlign | 0x100);
    }
  }
  xxxDrawMenuItem(DCEx, WindowDpiLastNotify, v32, v10, 0, 0LL);
  GreSetTextAlign((__int64)DCEx, TextAlign);
  _ReleaseDC((HWND)DCEx, v27);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v28);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v32, v29);
  return 1LL;
}

/*
 * XREFs of PrepareGammaRampData
 * Callers:
 *     xxxSwitchDesktopWithFade
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsRemoteConnection
 */

__int64 __fastcall PrepareGammaRampData(unsigned int *a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  struct tagTHREADINFO *v7; // rax
  HDC DCEx; // rax
  HWND v9; // rdi
  unsigned int DeviceCaps; // eax
  HDC v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // rcx
  _DWORD *v22; // rax
  HDC v23; // rdx
  __int64 v24; // rcx
  _DWORD *v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // ecx
  unsigned int v30; // eax
  _QWORD *i; // r9
  __int64 DisplayDC; // rax
  __int64 v33; // rcx

  v6 = 0;
  v7 = PtiCurrent();
  DCEx = _GetDCEx(*(HWND *)(*(_QWORD *)(*((_QWORD *)v7 + 61) + 8LL) + 24LL), 0LL, 0x800003u);
  v9 = (HWND)DCEx;
  if ( !DCEx )
  {
    return 3221225495LL;
  }
  DeviceCaps = GreGetDeviceCaps((__int64)DCEx, 116LL);
  *a1 = DeviceCaps;
  if ( DeviceCaps < 0x3C )
  {
    *a1 = 60;
  }
  _ReleaseDC(v9, v11);
  GreLockVisRgn(v13, v12, v14);
  v17 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15) + 58104) + 104LL);
  while ( v17 )
  {
    v28 = *(_QWORD *)(v17 + 40);
    v17 = *(_QWORD *)(v17 + 56);
    v29 = *(_DWORD *)(v28 + 24);
    v30 = v6 + 1;
    if ( (v29 & 1) == 0 )
    {
      v30 = v6;
    }
    v6 = v30;
  }
  v18 = 1544LL * v6;
  if ( v18 > 0xFFFFFFFF || (v21 = (unsigned int)(v18 + 1544), (unsigned int)v21 < 0x608) )
  {
    _ReleaseDC(v9, 0LL);
    GreUnlockVisRgn(v19);
    return 3221225621LL;
  }
  v22 = (_DWORD *)Win32AllocPoolZInit(v21, 1835231559LL);
  v25 = v22;
  if ( !v22 )
  {
    _ReleaseDC(v9, v23);
    GreUnlockVisRgn(v33);
    return 3221225495LL;
  }
  *v22 = v6;
  if ( !IsRemoteConnection(v24, (__int64)v23) )
  {
    v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 58104);
    for ( i = *(_QWORD **)(v27 + 104); i; i = (_QWORD *)i[7] )
    {
      v27 = *(unsigned int *)(i[5] + 24LL);
      if ( (v27 & 1) != 0 )
      {
        DisplayDC = GreCreateDisplayDC(i[10], 0LL, 2LL);
        if ( DisplayDC )
        {
          GreDeleteDC(DisplayDC);
        }
        break;
      }
    }
  }
  *a3 = 0;
  *a2 = v25;
  GreUnlockVisRgn(v27);
  return 0LL;
}

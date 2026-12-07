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
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v22; // rcx
  _DWORD *v23; // rax
  HDC v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  _DWORD *v28; // rsi
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rax
  int v33; // ecx
  unsigned int v34; // eax
  _QWORD *i; // r9
  __int64 DisplayDC; // rax
  __int64 v37; // rcx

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
  v18 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 58104) + 104LL);
  while ( v18 )
  {
    v32 = *(_QWORD *)(v18 + 40);
    v18 = *(_QWORD *)(v18 + 56);
    v33 = *(_DWORD *)(v32 + 24);
    v34 = v6 + 1;
    if ( (v33 & 1) == 0 )
    {
      v34 = v6;
    }
    v6 = v34;
  }
  v19 = 1544LL * v6;
  if ( v19 > 0xFFFFFFFF || (v22 = (unsigned int)(v19 + 1544), (unsigned int)v22 < 0x608) )
  {
    _ReleaseDC(v9, 0LL);
    GreUnlockVisRgn(v20);
    return 3221225621LL;
  }
  v23 = (_DWORD *)Win32AllocPoolZInit(v22, 1835231559LL);
  v28 = v23;
  if ( !v23 )
  {
    _ReleaseDC(v9, v24);
    GreUnlockVisRgn(v37);
    return 3221225495LL;
  }
  *v23 = v6;
  if ( !IsRemoteConnection(v25, (__int64)v24, v26, v27) )
  {
    v30 = *(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 58104);
    for ( i = *(_QWORD **)(v30 + 104); i; i = (_QWORD *)i[7] )
    {
      v30 = *(unsigned int *)(i[5] + 24LL);
      if ( (v30 & 1) != 0 )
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
  *a2 = v28;
  GreUnlockVisRgn(v30);
  return 0LL;
}

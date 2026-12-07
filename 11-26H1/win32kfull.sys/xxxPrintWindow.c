/*
 * XREFs of xxxPrintWindow
 * Callers:
 *     NtUserPrintWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     GetRedirectionFlags
 *     GetStyleWindow
 *     GreBitBltInternal
 *     GreSpDwmSyncCaptureSurfaceBits
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 */

_BOOL8 __fastcall xxxPrintWindow(struct tagWND *a1, Gre::Base *a2, char a3)
{
  HWND v3; // rdi
  BOOL v4; // r15d
  int v5; // ebx
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rdx
  int v11; // r12d
  LONG left; // r13d
  int v13; // esi
  int v14; // r14d
  __int64 StyleWindow; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  RECT v18; // xmm0
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r12
  int v22; // r12d
  __int64 v23; // rdx
  __int64 v24; // rcx
  float *v25; // rax
  float v26; // xmm2_4
  __int64 v27; // r8
  __int64 v28; // r9
  HDC DCEx; // rbx
  HDC v30; // rdx
  RECT rcSrc2; // [rsp+70h] [rbp-21h] BYREF
  RECT rcSrc1; // [rsp+80h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp-1h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v36; // [rsp+A8h] [rbp+17h]
  LONG top; // [rsp+110h] [rbp+7Fh]

  v3 = (HWND)a1;
  v4 = 0;
  v5 = 0;
  rcDst = 0LL;
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)a1);
  v7 = PtiCurrent();
  if ( !(unsigned __int8)Win32ProcessCapability::CheckAccess(*((_QWORD *)v7 + 57), 2LL) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4958);
  }
  v10 = (_DWORD *)*((_QWORD *)v3 + 5);
  v11 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    v8 = (unsigned int)(v10[27] - v10[23]);
    left = v10[26] - v10[22];
    v13 = v10[28] - v10[26];
    top = v10[27] - v10[23];
    v14 = v10[29] - v10[27];
  }
  else
  {
    left = 0;
    v13 = v10[24] - v10[22];
    top = 0;
    v14 = v10[25] - v10[23];
  }
  if ( (a3 & 2) != 0 && (unsigned int)IsWindowDesktopComposed((__int64)v3) )
  {
    StyleWindow = GetStyleWindow((__int64)v3, 2568);
    v16 = StyleWindow;
    if ( StyleWindow )
    {
      if ( (HWND)StyleWindow != v3 )
      {
        v17 = *((_QWORD *)v3 + 5);
        if ( v11 )
        {
          v18 = *(RECT *)(v17 + 104);
        }
        else
        {
          v18 = *(RECT *)(v17 + 88);
        }
        v19 = *(_QWORD *)(v16 + 40);
        rcSrc2 = v18;
        rcSrc1 = *(RECT *)(v19 + 88);
        rcSrc2.left = v18.left - rcSrc1.left;
        rcSrc2.bottom = v18.bottom - rcSrc1.top;
        rcSrc2.top = v18.top - rcSrc1.top;
        rcSrc1.bottom -= rcSrc1.top;
        rcSrc1.top = 0;
        rcSrc2.right = v18.right - rcSrc1.left;
        rcSrc1.right -= rcSrc1.left;
        rcSrc1.left = 0;
        v4 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
        if ( !v4 )
        {
          goto LABEL_36;
        }
        v21 = v36;
        v3 = (HWND)v16;
        left = rcDst.left;
        v14 = rcDst.bottom - rcDst.top;
        v13 = rcDst.right - rcDst.left;
        top = rcDst.top;
        v36 = v16;
        HMLockObject(v16);
        if ( v21 )
        {
          HMUnlockObject(v21);
        }
      }
      v5 = 1;
    }
    else
    {
      v5 = 0;
    }
  }
  if ( (GetRedirectionFlags((__int64)v3, (__int64)v10, v8, v9) & 8) != 0 )
  {
    v22 = 0;
LABEL_27:
    v4 = 1;
    xxxInternalUpdateWindow((struct tagWND *)v3, 1LL);
    if ( v5 )
    {
      UserSessionSwitchLeaveCrit(v24, v23);
      v25 = (float *)*((_QWORD *)v3 + 27);
      v26 = FLOAT_1_0;
      if ( v25 )
      {
        v26 = *v25;
      }
      v4 = GreSpDwmSyncCaptureSurfaceBits(*(Gre::Base **)v3, (__int64)a2, v26, left, top, v13, v14);
      EnterCrit(1LL, 0LL);
    }
    else
    {
      DCEx = _GetDCEx(v3, 0LL, 3u);
      GreBitBltInternal(a2, 0, 0, v13, v14, (__int64)DCEx, left, top, 0x80CC0020, 0, 0);
      _ReleaseDC((HWND)DCEx, v30);
    }
    if ( v22 && ((*(_DWORD *)(*((_QWORD *)v3 + 5) + 232LL) & 1) != 0 || ((_DWORD)v3[95] & 0x20000000) != 0) )
    {
      UnsetRedirectedWindow((struct tagWND *)v3, 8LL, v27, v28);
      *(_DWORD *)(*((_QWORD *)v3 + 5) + 232LL) &= ~1u;
      *((_DWORD *)v3 + 95) &= ~0x20000000u;
    }
    goto LABEL_36;
  }
  if ( (int)SetRedirectedWindow((struct tagWND *)v3, 8) >= 0 )
  {
    if ( v5 )
    {
      *((_DWORD *)v3 + 95) |= 0x20000000u;
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)v3 + 5) + 232LL) |= 1u;
    }
    v22 = 1;
    goto LABEL_27;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 26LL) & 0x20) != 0 )
  {
    v4 = 1;
  }
LABEL_36:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v20);
  return v4;
}

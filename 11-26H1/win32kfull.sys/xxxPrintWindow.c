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
  _DWORD *v8; // rdx
  int v9; // r12d
  LONG left; // r13d
  int v11; // esi
  int v12; // r14d
  __int64 StyleWindow; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  RECT v16; // xmm0
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r12
  int v20; // r12d
  __int64 v21; // rdx
  __int64 v22; // rcx
  float *v23; // rax
  float v24; // xmm2_4
  HDC DCEx; // rbx
  HDC v26; // rdx
  RECT rcSrc2; // [rsp+70h] [rbp-21h] BYREF
  RECT rcSrc1; // [rsp+80h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp-1h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v32; // [rsp+A8h] [rbp+17h]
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
  v8 = (_DWORD *)*((_QWORD *)v3 + 5);
  v9 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    left = v8[26] - v8[22];
    v11 = v8[28] - v8[26];
    top = v8[27] - v8[23];
    v12 = v8[29] - v8[27];
  }
  else
  {
    left = 0;
    v11 = v8[24] - v8[22];
    top = 0;
    v12 = v8[25] - v8[23];
  }
  if ( (a3 & 2) != 0 && (unsigned int)IsWindowDesktopComposed((__int64)v3) )
  {
    StyleWindow = GetStyleWindow((__int64)v3, 2568);
    v14 = StyleWindow;
    if ( StyleWindow )
    {
      if ( (HWND)StyleWindow != v3 )
      {
        v15 = *((_QWORD *)v3 + 5);
        if ( v9 )
        {
          v16 = *(RECT *)(v15 + 104);
        }
        else
        {
          v16 = *(RECT *)(v15 + 88);
        }
        v17 = *(_QWORD *)(v14 + 40);
        rcSrc2 = v16;
        rcSrc1 = *(RECT *)(v17 + 88);
        rcSrc2.left = v16.left - rcSrc1.left;
        rcSrc2.bottom = v16.bottom - rcSrc1.top;
        rcSrc2.top = v16.top - rcSrc1.top;
        rcSrc1.bottom -= rcSrc1.top;
        rcSrc1.top = 0;
        rcSrc2.right = v16.right - rcSrc1.left;
        rcSrc1.right -= rcSrc1.left;
        rcSrc1.left = 0;
        v4 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
        if ( !v4 )
        {
          goto LABEL_36;
        }
        v19 = v32;
        v3 = (HWND)v14;
        left = rcDst.left;
        v12 = rcDst.bottom - rcDst.top;
        v11 = rcDst.right - rcDst.left;
        top = rcDst.top;
        v32 = v14;
        HMLockObject(v14);
        if ( v19 )
        {
          HMUnlockObject(v19);
        }
      }
      v5 = 1;
    }
    else
    {
      v5 = 0;
    }
  }
  if ( (GetRedirectionFlags((__int64)v3, (__int64)v8) & 8) != 0 )
  {
    v20 = 0;
LABEL_27:
    v4 = 1;
    xxxInternalUpdateWindow((struct tagWND *)v3, 1LL);
    if ( v5 )
    {
      UserSessionSwitchLeaveCrit(v22, v21);
      v23 = (float *)*((_QWORD *)v3 + 27);
      v24 = FLOAT_1_0;
      if ( v23 )
      {
        v24 = *v23;
      }
      v4 = GreSpDwmSyncCaptureSurfaceBits(*(Gre::Base **)v3, (__int64)a2, v24, left, top, v11, v12);
      EnterCrit(1LL, 0LL);
    }
    else
    {
      DCEx = _GetDCEx(v3, 0LL, 3u);
      GreBitBltInternal(a2, 0, 0, v11, v12, (__int64)DCEx, left, top, 0x80CC0020, 0, 0);
      _ReleaseDC((HWND)DCEx, v26);
    }
    if ( v20 && ((*(_DWORD *)(*((_QWORD *)v3 + 5) + 232LL) & 1) != 0 || ((_DWORD)v3[95] & 0x20000000) != 0) )
    {
      UnsetRedirectedWindow((struct tagWND *)v3, 8LL);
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
    v20 = 1;
    goto LABEL_27;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 26LL) & 0x20) != 0 )
  {
    v4 = 1;
  }
LABEL_36:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v18);
  return v4;
}

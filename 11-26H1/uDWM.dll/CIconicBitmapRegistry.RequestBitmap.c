/*
 * XREFs of ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?_RegisterIconicRepresentation@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@PEAUHWND__@@_N2222PEAW4IconicRepresentationType@@@Z
 *     ?AcceptBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?InvalidateBitmaps@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@K@Z
 *     ?LivePreviewBitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEBUtagPOINT@@PEBX_KK@Z
 *     ?OnLivePreviewDismissed@CIconicBitmapRegistry@@QEAAXXZ
 *     ?WindowCanHaveIconicBitmapChanged@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@@Z
 *     ?WindowDestroyed@CIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?DwmGetIdealIconicThumbnailSize@@YAH_NPEAUtagSIZE@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?FindWindowDataIndex@CIconicBitmapRegistry@@AEAAIPEAVCWindowData@@@Z
 *     ?GetGlobalTime@CDesktopManager@@SANXZ
 *     ?GetWindowRestoreRect@CWindowData@@QEAAJPEAUtagRECT@@_N@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 *     ?RegisterBitmapPending@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 *     ?RemoveAt@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?UpdateIconicBitmapTimerEnabled@CIconicBitmapRegistry@@AEAAXXZ
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CIconicBitmapRegistry::RequestBitmap(CIconicBitmapRegistry *this, HWND *a2, char a3)
{
  DWORD v3; // edi
  char v4; // si
  unsigned int WindowDataIndex; // eax
  signed __int32 v10; // eax
  __int64 v11; // rcx
  HWND v12; // r15
  LPARAM v13; // r9
  UINT v14; // edx
  WPARAM v15; // r8
  double GlobalTime; // xmm0_8
  unsigned int v17; // eax
  unsigned int v18; // edx
  signed __int32 v19; // ebp
  unsigned int v20; // eax
  DPI_AWARENESS_CONTEXT WindowDpiAwarenessContext; // rax
  DPI_AWARENESS AwarenessFromDpiAwarenessContext; // eax
  HWND v23; // rdx
  LPARAM v24; // rsi
  CDesktopManager *v25; // rcx
  signed __int32 started; // eax
  CWindowData *WindowDataByHwnd; // rax
  signed __int32 WindowRestoreRect; // eax
  HMONITOR v29; // rax
  LONG v30; // eax
  int v31; // r8d
  int v32; // edx
  struct tagRECT v33; // [rsp+30h] [rbp-38h] BYREF
  int v34; // [rsp+78h] [rbp+10h] BYREF
  int nNumerator; // [rsp+80h] [rbp+18h] BYREF
  struct tagSIZE v36; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  if ( a2 != (HWND *)-2LL )
  {
    WindowDataIndex = CIconicBitmapRegistry::FindWindowDataIndex(this, (struct CWindowData *)a2);
    if ( WindowDataIndex < *((_DWORD *)this + 18) )
    {
      v4 = 1;
      v10 = DynArray<CIconicBitmapPending,0>::RemoveAt((__int64 *)this + 6, WindowDataIndex);
      v3 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x15Fu, 0LL);
      }
    }
  }
  if ( !a3 )
  {
    if ( a2 != (HWND *)-2LL )
    {
      if ( !v4 )
      {
        if ( a2 == (HWND *)-1LL || !a2[116] )
        {
          return v3;
        }
        goto LABEL_11;
      }
      if ( a2 != (HWND *)-1LL )
      {
LABEL_11:
        CIconicBitmapRegistry::RegisterBitmapPending(this, (struct CWindowData *)a2, 0);
LABEL_12:
        CIconicBitmapRegistry::UpdateIconicBitmapTimerEnabled(this);
        return v3;
      }
    }
    *((_BYTE *)this + 89) = 0;
    goto LABEL_12;
  }
  if ( a2 == (HWND *)-2LL )
  {
    IsWindowTab((struct CWindowData *)0xFFFFFFFFFFFFFFFELL);
LABEL_15:
    v11 = *(_QWORD *)(*((_QWORD *)this + 12) + 72LL);
    v12 = *(HWND *)(v11 + 40);
    *((_BYTE *)this + 89) = 1;
    if ( v4 )
    {
LABEL_37:
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0qp_EtwEventWriteTransfer(v11, &UdwmManageIconicThumbnail_Info, 3LL, v12);
      }
      if ( !IsWindowTab((struct CWindowData *)a2) )
      {
        v25 = CDesktopManager::s_pDesktopManagerInstance;
        if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 24) )
        {
          *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 24) = 1;
          started = CDesktopManager::PostStartAnimations(v25);
          v3 = started;
          if ( started < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x1B2u, 0LL);
          }
        }
      }
      return v3;
    }
    v13 = 0LL;
    v14 = 806;
    v15 = 0LL;
LABEL_36:
    PostMessageW(v12, v14, v15, v13);
    goto LABEL_37;
  }
  *(_QWORD *)&v33.right = a2;
  GlobalTime = CDesktopManager::GetGlobalTime();
  v17 = *((_DWORD *)this + 18);
  v18 = v17 + 1;
  *(double *)&v33.left = GlobalTime + 10.0;
  if ( v17 + 1 < v17 )
  {
    v3 = -2147024362;
    v20 = 183;
    v19 = -2147024362;
LABEL_25:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, v20, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x16Bu, 0LL);
    return v3;
  }
  v19 = 0;
  if ( v18 <= *((_DWORD *)this + 17) )
  {
    *(struct tagRECT *)(*((_QWORD *)this + 6) + 16LL * v17) = v33;
    *((_DWORD *)this + 18) = v18;
    goto LABEL_21;
  }
  v19 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 48, 0x10u, 1, &v33);
  v3 = v19;
  if ( v19 < 0 )
  {
    v20 = 194;
    goto LABEL_25;
  }
LABEL_21:
  if ( !IsWindowTab((struct CWindowData *)a2) )
  {
    v3 = v19;
    if ( a2 == (HWND *)-1LL )
    {
      goto LABEL_15;
    }
    goto LABEL_29;
  }
  if ( a2 == (HWND *)-1LL )
  {
    v3 = v19;
    goto LABEL_15;
  }
  if ( !*((_DWORD *)a2 + 148) || !*(_DWORD *)(*(_QWORD *)a2[71] + 73LL) )
  {
LABEL_29:
    v12 = a2[5];
    CIconicBitmapRegistry::RegisterBitmapPending(this, (struct CWindowData *)a2, 1);
    v3 = v19;
    if ( v4 )
    {
      goto LABEL_37;
    }
    if ( !v12 )
    {
      goto LABEL_37;
    }
    v36 = 0LL;
    WindowDpiAwarenessContext = GetWindowDpiAwarenessContext(v12);
    AwarenessFromDpiAwarenessContext = GetAwarenessFromDpiAwarenessContext(WindowDpiAwarenessContext);
    if ( !(unsigned int)DwmGetIdealIconicThumbnailSize(AwarenessFromDpiAwarenessContext != DPI_AWARENESS_UNAWARE, &v36) )
    {
      goto LABEL_37;
    }
    v23 = a2[116];
    if ( v23 )
    {
      WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v23);
      if ( WindowDataByHwnd )
      {
        v33 = 0LL;
        WindowRestoreRect = CWindowData::GetWindowRestoreRect(WindowDataByHwnd, &v33, 1);
        v3 = WindowRestoreRect;
        if ( WindowRestoreRect < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, WindowRestoreRect, 0x19Au, 0LL);
          return v3;
        }
        nNumerator = 0;
        v34 = 0;
        v29 = MonitorFromWindow(0LL, 1u);
        if ( (unsigned int)GetDpiForMonitorInternal((__int64)v29, 0LL, (__int64)&nNumerator, (__int64)&v34) )
        {
          v30 = MulDiv(375, nNumerator, 96);
          v31 = 0;
          if ( v33.bottom - v33.top >= 0 )
          {
            v31 = v33.bottom - v33.top;
          }
          v36.cy = v30;
          v32 = 0;
          if ( v33.right - v33.left >= 0 )
          {
            v32 = v33.right - v33.left;
          }
          v36.cx = MulDiv(v30, v32, v31);
        }
      }
    }
    v24 = LOWORD(v36.cy) | (LOWORD(v36.cx) << 16);
    if ( CWindowData::IsImmersiveWindow((CWindowData *)a2) )
    {
      v15 = (WPARAM)a2[5];
    }
    else
    {
      v15 = 0LL;
    }
    v13 = v24;
    v14 = 803;
    goto LABEL_36;
  }
  return 0LL;
}

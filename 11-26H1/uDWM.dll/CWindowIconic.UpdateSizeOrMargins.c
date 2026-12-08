/*
 * XREFs of ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CWindowIconic@@QEAAJXZ
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 * Callees:
 *     ??9@YA_NAEBU_MARGINS@@0@Z
 *     ?DwmGetIdealIconicThumbnailSize@@YAH_NPEAUtagSIZE@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetWindowRectForLivePreview@CWindowIconic@@AEAAJPEAUtagRECT@@@Z
 *     ?GetWindowRestoreRect@CWindowData@@QEAAJPEAUtagRECT@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifySWROfMarginOrSizeChange@CWindowData@@QEAAX_N0@Z
 *     ?OnClientMarginsUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateCloneSize@CWindowIconic@@AEAAXAEBUtagRECT@@AEBU_MARGINS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWindowIconic::UpdateSizeOrMargins(CWindowIconic *this, char a2)
{
  __int64 v2; // rax
  _BYTE *v3; // rsi
  unsigned __int32 v4; // edi
  __int64 v5; // rdx
  __m128i v7; // xmm6
  int cxLeftWidth; // r14d
  int cxRightWidth; // r12d
  int cyTopHeight; // r15d
  int cyBottomHeight; // r13d
  __int64 v12; // rax
  int left; // ecx
  LONG top; // esi
  HWND v15; // rdx
  CWindowData *WindowDataByHwnd; // rax
  signed __int32 WindowRestoreRect; // eax
  HMONITOR v18; // rax
  int v19; // eax
  int v20; // r8d
  int v21; // edx
  signed __int32 WindowRectForLivePreview; // eax
  LONG v23; // ecx
  __m128i v24; // xmm2
  int v25; // eax
  int v26; // r9d
  int v27; // r8d
  int v28; // edx
  LONG v29; // ecx
  __m128i v30; // xmm6
  int v31; // eax
  int v32; // edx
  char v33; // si
  bool v34; // r14
  bool v35; // r15
  signed __int32 v36; // eax
  signed __int32 updated; // eax
  int nNumerator; // [rsp+3Ch] [rbp-45h] BYREF
  struct _MARGINS v41; // [rsp+40h] [rbp-41h] BYREF
  int v42; // [rsp+50h] [rbp-31h] BYREF
  struct tagRECT v43; // [rsp+58h] [rbp-29h] BYREF
  struct _MARGINS v44; // [rsp+68h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-9h] BYREF
  struct tagRECT v46; // [rsp+88h] [rbp+7h] BYREF

  v2 = *((_QWORD *)this + 9);
  v3 = (char *)this + 20;
  v4 = 0;
  v5 = *((_QWORD *)this + 10);
  v46 = *(struct tagRECT *)(v2 + 48);
  v7 = *(__m128i *)(v5 + 48);
  v44 = *(struct _MARGINS *)(v5 + 64);
  v41 = 0LL;
  if ( *(_QWORD *)(v2 + 928) && !*v3 )
  {
    cyBottomHeight = v41.cyBottomHeight;
    cyTopHeight = v41.cyTopHeight;
    cxRightWidth = v41.cxRightWidth;
    cxLeftWidth = v41.cxLeftWidth;
  }
  else
  {
    Rect = 0LL;
    AdjustWindowRectEx(&Rect, *(_DWORD *)(v5 + 116), 0, 0);
    cxLeftWidth = -Rect.left;
    cxRightWidth = Rect.right;
    cyTopHeight = -Rect.top;
    cyBottomHeight = Rect.bottom;
    v41.cyTopHeight = -Rect.top;
    v41.cxLeftWidth = -Rect.left;
    v41.cxRightWidth = Rect.right;
    v41.cyBottomHeight = Rect.bottom;
  }
  if ( *v3 )
  {
    WindowRectForLivePreview = CWindowIconic::GetWindowRectForLivePreview(this, &v46);
    v4 = WindowRectForLivePreview;
    if ( WindowRectForLivePreview < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, WindowRectForLivePreview, 0x1AEu, 0LL);
      return v4;
    }
    goto LABEL_22;
  }
  *(_QWORD *)&Rect.left = 0LL;
  DwmGetIdealIconicThumbnailSize(1, (struct tagSIZE *)&Rect);
  if ( *((_DWORD *)this + 4) == 2 && (v12 = *((_QWORD *)this + 3)) != 0 )
  {
    *(_QWORD *)&Rect.left = *(_QWORD *)(v12 + 128);
  }
  else
  {
    v15 = *(HWND *)(*((_QWORD *)this + 9) + 928LL);
    if ( v15 )
    {
      WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v15);
      if ( WindowDataByHwnd )
      {
        v43 = 0LL;
        WindowRestoreRect = CWindowData::GetWindowRestoreRect(WindowDataByHwnd, &v43, 1);
        v4 = WindowRestoreRect;
        if ( WindowRestoreRect < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, WindowRestoreRect, 0x19Cu, 0LL);
          return v4;
        }
        nNumerator = 0;
        v42 = 0;
        v18 = MonitorFromWindow(0LL, 1u);
        if ( (unsigned int)GetDpiForMonitorInternal((__int64)v18, 0LL, (__int64)&nNumerator, (__int64)&v42) )
        {
          v19 = MulDiv(375, nNumerator, 96);
          v20 = 0;
          top = v19;
          if ( v43.bottom - v43.top >= 0 )
          {
            v20 = v43.bottom - v43.top;
          }
          v21 = 0;
          if ( v43.right - v43.left >= 0 )
          {
            v21 = v43.right - v43.left;
          }
          left = MulDiv(v19, v21, v20);
          goto LABEL_10;
        }
      }
    }
  }
  left = Rect.left;
  top = Rect.top;
LABEL_10:
  v46.right = cxLeftWidth + cxRightWidth + v46.left + left;
  v46.bottom = cyTopHeight + cyBottomHeight + top + v46.top;
LABEL_22:
  CWindowIconic::UpdateCloneSize(this, &v46, &v41);
  v23 = 0;
  v24 = _mm_srli_si128(v7, 8);
  if ( v46.right - v46.left >= 0 )
  {
    v23 = v46.right - v46.left;
  }
  v25 = 0;
  v26 = _mm_cvtsi128_si32(v7);
  v27 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 4));
  v28 = _mm_cvtsi128_si32(v24) - v26;
  if ( v28 >= 0 )
  {
    v25 = v28;
  }
  if ( v25 != v23 )
  {
    goto LABEL_33;
  }
  v29 = 0;
  v30 = _mm_srli_si128(v7, 12);
  if ( v46.bottom - v46.top >= 0 )
  {
    v29 = v46.bottom - v46.top;
  }
  v31 = 0;
  v32 = _mm_cvtsi128_si32(v30) - v27;
  if ( v32 >= 0 )
  {
    v31 = v32;
  }
  if ( v31 == v29 )
  {
    v33 = 0;
  }
  else
  {
LABEL_33:
    v33 = 1;
  }
  v34 = v26 != v46.left || v27 != v46.top;
  v35 = operator!=(&v41, &v44);
  if ( v33 && (v36 = CTopLevelWindow::OnWindowSizeUpdated(*((CTopLevelWindow **)this + 11)), v4 = v36, v36 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v36, 0x1BBu, 0LL);
  }
  else
  {
    if ( v35 )
    {
      CTopLevelWindow::OnClientMarginsUpdated(*((CTopLevelWindow **)this + 11));
    }
    if ( v34 )
    {
      CTopLevelWindow::OnOffsetUpdated(*((CTopLevelWindow **)this + 11));
    }
    if ( v33 || v35 )
    {
      updated = CWindowIconic::UpdateClientArea(this);
      v4 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1CAu, 0LL);
      }
      else
      {
        CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 11));
        CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 13));
        if ( a2 )
        {
          CWindowData::NotifySWROfMarginOrSizeChange(*((CWindowData **)this + 9), 1, 1);
        }
      }
    }
  }
  return v4;
}

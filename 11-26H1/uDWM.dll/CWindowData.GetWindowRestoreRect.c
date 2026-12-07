/*
 * XREFs of ?GetWindowRestoreRect@CWindowData@@QEAAJPEAUtagRECT@@_N@Z
 * Callers:
 *     ?GetLivePreviewVisual@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@PEAPEAVCWindowIconic@@@Z
 *     ?GetWindowRectForLivePreview@CWindowIconic@@AEAAJPEAUtagRECT@@@Z
 *     ?LivePreviewBitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEBUtagPOINT@@PEBX_KK@Z
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callees:
 *     ?GetPhysicalPtFromLogical@CWindowList@@QEAAXPEAVCWindowData@@AEAUtagRECT@@PEAH2@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     floorf
 */

__int64 __fastcall CWindowData::GetWindowRestoreRect(CWindowData *this, struct tagRECT *a2, char a3)
{
  DWORD v3; // edi
  CWindowList *v7; // rcx
  signed __int32 v8; // eax
  LONG v9; // eax
  LONG bottom; // ebx
  float v11; // xmm0_4
  int v12; // eax
  int v13; // ebx
  float v14; // xmm0_4
  HMONITOR v15; // rbx
  signed __int32 v16; // eax
  __int64 v17; // rcx
  HMONITOR v18; // rax
  RECT rcWork; // xmm0
  signed __int32 LastError; // eax
  unsigned int v22; // [rsp+20h] [rbp-49h]
  int v23; // [rsp+30h] [rbp-39h] BYREF
  int v24; // [rsp+34h] [rbp-35h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+38h] [rbp-31h] BYREF
  tagMONITORINFO mi; // [rsp+68h] [rbp-1h] BYREF

  v3 = 0;
  if ( (*((_DWORD *)this + 29) & 0x20000000) == 0 )
  {
    *a2 = *((struct tagRECT *)this + 3);
    return v3;
  }
  wndpl.length = 44;
  memset(&wndpl.flags, 0, 40);
  SetLastError(0);
  if ( GetWindowPlacement(*((HWND *)this + 5), &wndpl) )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 83) - 1.0) & _xmm) >= 0.0000011920929 )
    {
      v23 = 0;
      v24 = 0;
      CWindowList::GetPhysicalPtFromLogical(v7, this, &wndpl.rcNormalPosition, &v23, &v24);
      v9 = 0;
      bottom = wndpl.rcNormalPosition.bottom;
      if ( wndpl.rcNormalPosition.right - wndpl.rcNormalPosition.left >= 0 )
      {
        v9 = wndpl.rcNormalPosition.right - wndpl.rcNormalPosition.left;
      }
      v11 = floorf((float)((float)v9 * *((float *)this + 83)) + 0.5);
      wndpl.rcNormalPosition.left = v23 + (int)v11;
      v12 = 0;
      v13 = bottom - wndpl.rcNormalPosition.top;
      if ( v13 >= 0 )
      {
        v12 = v13;
      }
      v14 = floorf((float)((float)v12 * *((float *)this + 83)) + 0.5);
      wndpl.rcNormalPosition.right = v24 + (int)v14;
    }
    SetLastError(0);
    v15 = MonitorFromRect(&wndpl.rcNormalPosition, 1u);
    if ( v15 )
    {
      if ( (wndpl.flags & 2) != 0 )
      {
        memset(&mi, 0, sizeof(mi));
        mi.cbSize = 40;
        SetLastError(0);
        if ( !GetMonitorInfoW(v15, &mi) )
        {
          LastError = GetLastError();
          v3 = LastError;
          if ( LastError > 0 )
          {
            v3 = (unsigned __int16)LastError | 0x80070000;
          }
          v22 = 1636;
          goto LABEL_7;
        }
        rcWork = mi.rcWork;
      }
      else
      {
        *a2 = wndpl.rcNormalPosition;
        if ( !a3 )
        {
          return v3;
        }
        v17 = *((_QWORD *)this + 60);
        if ( !v17 )
        {
          return v3;
        }
        v18 = MonitorFromRect((LPCRECT)(*(_QWORD *)(v17 + 32) + 48LL), 0);
        if ( !v18 || v18 != v15 )
        {
          return v3;
        }
        rcWork = *(RECT *)(*(_QWORD *)(*((_QWORD *)this + 60) + 32LL) + 48LL);
      }
      *a2 = rcWork;
      return v3;
    }
    v16 = GetLastError();
    v3 = v16;
    if ( v16 > 0 )
    {
      v3 = (unsigned __int16)v16 | 0x80070000;
    }
    v22 = 1630;
  }
  else
  {
    v8 = GetLastError();
    v3 = v8;
    if ( v8 > 0 )
    {
      v3 = (unsigned __int16)v8 | 0x80070000;
    }
    v22 = 1603;
  }
LABEL_7:
  if ( (v3 & 0x80000000) == 0 )
  {
    v3 = -2003304445;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, v22, 0LL);
  return v3;
}

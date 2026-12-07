/*
 * XREFs of ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z
 *     ?_LoadStringAndRemoveSeperators@CViewSlider@@AEAAXHPEAGH@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     ?SliderPosFromViewMode@@YAHIH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ImageList_Create
 *     ImageList_ReplaceIcon
 *     ImageList_SetBkColor
 *     InitCommonControlsEx
 *     LoadIconWithScaleDown
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SetWindowSubclass
 *     SHFusionCreateWindowEx
 */

__int64 __fastcall CViewSlider::_OnCreate(CViewSlider *this, HWND hwnd)
{
  int v3; // r15d
  HTHEME v4; // rax
  HMODULE v5; // rcx
  __int64 v6; // r8
  HWND Window; // rax
  HWND v8; // rcx
  HWND v9; // rcx
  int v10; // eax
  signed int v11; // esi
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  HWND v15; // rcx
  int v16; // r12d
  unsigned int v17; // esi
  int v18; // r8d
  HWND v19; // rax
  struct _IMAGELIST *v20; // rax
  COLORREF v21; // edx
  CViewSlider *v22; // rcx
  const WCHAR *v23; // rdx
  UINT v24; // r14d
  __int64 v25; // rcx
  HWND v26; // rcx
  LONG cx; // esi
  unsigned int i; // ebx
  int v29; // eax
  int v30; // r12d
  unsigned int j; // r14d
  int SystemMetrics; // eax
  int v33; // ecx
  HWND v34; // rcx
  HWND v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  int cGrow; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem; // [rsp+60h] [rbp-A0h] BYREF
  LPARAM v41[2]; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h]
  int v44; // [rsp+80h] [rbp-80h]
  int v45; // [rsp+84h] [rbp-7Ch]
  INITCOMMONCONTROLSEX picce; // [rsp+88h] [rbp-78h] BYREF
  LPARAM v47[2]; // [rsp+90h] [rbp-70h] BYREF
  LPARAM lParam[2]; // [rsp+A0h] [rbp-60h] BYREF
  LPARAM v49[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v50; // [rsp+C0h] [rbp-40h]
  WPARAM wParam[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v52; // [rsp+E0h] [rbp-20h]
  int v53; // [rsp+E4h] [rbp-1Ch]
  int v54; // [rsp+E8h] [rbp-18h]
  int v55; // [rsp+ECh] [rbp-14h]
  WCHAR String[104]; // [rsp+F0h] [rbp-10h] BYREF

  *((_QWORD *)this + 6) = hwnd;
  v3 = -1;
  v4 = OpenThemeData(hwnd, L"Menu");
  v5 = g_hinst;
  *((_QWORD *)this + 24) = v4;
  hMem = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              v5,
              0x799Eu,
              v6,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              cGrow,
              (char *)&hMem) >= 0 )
  {
    SHFusionCreateWindowEx(0, L"Static", (LPCWSTR)hMem, 0x40000000u, 0, 0, 0, 0, *((HWND *)this + 6), 0LL, g_hinst, 0LL);
    LocalFree(hMem);
  }
  Window = SHFusionCreateWindowEx(
             0,
             L"msctls_trackbar32",
             0LL,
             0x40000C12u,
             g_nStartX,
             g_nSliderTop,
             g_sSlider.cx,
             g_sSlider.cy,
             *((HWND *)this + 6),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 7) = Window;
  if ( Window )
  {
    v3 = 0;
    SetWindowSubclass(Window, CViewSlider::s_SliderWndProc, 1uLL, *((_QWORD *)this + 6));
    SetFocus(*((HWND *)this + 7));
    SendMessageW(*((HWND *)this + 7), 0x406u, 0LL, 10485760LL);
    v8 = (HWND)*((_QWORD *)this + 7);
    *(_OWORD *)lParam = 0LL;
    SendMessageW(v8, 0x41Au, 0LL, (LPARAM)lParam);
    v9 = (HWND)*((_QWORD *)this + 7);
    *(_OWORD *)v47 = 0LL;
    SendMessageW(v9, 0x419u, 0LL, (LPARAM)v47);
    v10 = (HIDWORD(v47[1]) - HIDWORD(v47[0])) / 2;
    v11 = 1;
    *((_DWORD *)this + 53) = LODWORD(lParam[0]) + v10 + g_nSliderTop;
    *((_DWORD *)this + 60) = LODWORD(lParam[1]) + g_nSliderTop - v10;
    do
    {
      v12 = v11;
      SendMessageW(*((HWND *)this + 7), 0x404u, 0LL, 160 - *((_DWORD *)&g_rguSnapSpots + v11));
      v13 = SendMessageW(*((HWND *)this + 7), 0x40Fu, v11++ - 1, 0LL);
      *((_DWORD *)this + v12 + 53) = g_nSliderTop + v13;
    }
    while ( (unsigned int)v11 < 7 );
    if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 2) + 288LL))(
           *((_QWORD *)this + 2),
           (char *)this + 244,
           (char *)this + 208) >= 0 )
    {
      v14 = SliderPosFromViewMode(*((_DWORD *)this + 61), *((_DWORD *)this + 52));
      SendMessageW(*((HWND *)this + 7), 0x405u, 1uLL, 160 - v14);
    }
    SendMessageW(*((HWND *)this + 7), 0x417u, 0LL, 2LL);
    ShowWindow(*((HWND *)this + 7), 5);
    v41[0] = 0xF6200000F619LL;
    v41[1] = 0xF6220000F621LL;
    v42 = 63000;
    v43 = 62998;
    v44 = 62999;
    v45 = 63011;
    wParam[0] = 0x25C0000025BLL;
    wParam[1] = 0x25E0000025DLL;
    v52 = 602;
    v53 = 600;
    v54 = 601;
    v55 = 607;
    picce.dwSize = 8;
    picce.dwICC = 4;
    InitCommonControlsEx(&picce);
    v15 = (HWND)*((_QWORD *)this + 6);
    LODWORD(hMem) = 0;
    SHLogicalToPhysicalDPIMetric(v15, 0x31u, (int *)&hMem);
    v16 = (int)hMem;
    *(_OWORD *)v49 = 0LL;
    LOWORD(v49[1]) = 4;
    v17 = 0;
    v50 = 0LL;
    do
    {
      v18 = *((_DWORD *)this + (int)v17 + 53) - g_sButton.cy / 2 + 2;
      if ( !v17 && v18 < 0 )
      {
        v18 = 2;
      }
      v19 = SHFusionCreateWindowEx(
              0,
              L"ToolbarWindow32",
              0LL,
              0x4001195Cu,
              g_sSlider.cx + 2 * g_nStartX,
              v18,
              g_sButton.cx,
              g_sButton.cy,
              *((HWND *)this + 6),
              0LL,
              g_hinst,
              0LL);
      *((_QWORD *)this + (int)v17 + 8) = v19;
      if ( v19 )
      {
        SendMessageW(v19, 0x41Eu, 0x20uLL, 0LL);
        SendMessageW(
          *((HWND *)this + (int)v17 + 8),
          0x420u,
          0LL,
          (unsigned __int16)v16 | (unsigned __int64)((unsigned __int16)v16 << 16));
        SendMessageW(
          *((HWND *)this + (int)v17 + 8),
          0x457u,
          0LL,
          (unsigned __int16)g_nButtonPadding | ((unsigned __int64)(unsigned __int16)g_nButtonPadding << 16));
        v20 = ImageList_Create(v16, v16, 0x21u, 1, 0);
        *((_QWORD *)this + (int)v17 + 16) = v20;
        ImageList_SetBkColor(v20, v21);
        if ( *((_QWORD *)this + (int)v17 + 16) )
        {
          v23 = (const WCHAR *)*((unsigned __int16 *)v41 + 2 * (int)v17);
          hMem = 0LL;
          if ( LoadIconWithScaleDown(g_hinst, v23, v16, v16, (HICON *)&hMem) >= 0 )
          {
            ImageList_ReplaceIcon(*((HIMAGELIST *)this + (int)v17 + 16), -1, (HICON)hMem);
            DestroyIcon((HICON)hMem);
          }
          SendMessageW(*((HWND *)this + (int)v17 + 8), 0x430u, 0LL, *((_QWORD *)this + (int)v17 + 16));
        }
        v24 = v17 + 31136;
        if ( v17 == 6 )
        {
          v25 = *((_QWORD *)this + 2);
          LODWORD(hMem) = 0;
          if ( (*(int (__fastcall **)(__int64, HLOCAL *))(*(_QWORD *)v25 + 200LL))(v25, &hMem) >= 0
            && ((unsigned int)hMem & 0x2000000) != 0 )
          {
            v24 = 31144;
          }
        }
        CViewSlider::_LoadStringAndRemoveSeperators(v22, v24, String);
        SetWindowTextW(*((HWND *)this + (int)v17 + 8), String);
        SendMessageW(*((HWND *)this + (int)v17 + 8), 0x44Du, (WPARAM)g_hinst, (unsigned __int16)v24);
        v26 = (HWND)*((_QWORD *)this + (int)v17 + 8);
        HIDWORD(v49[0]) = *((_DWORD *)wParam + (int)v17);
        SendMessageW(v26, 0x444u, 1uLL, (LPARAM)v49);
        ShowWindow(*((HWND *)this + (int)v17 + 8), 5);
      }
      else
      {
        v3 = -1;
      }
      ++v17;
    }
    while ( v17 < 8 );
    if ( !v3 )
    {
      cx = g_sButton.cx;
      *(_OWORD *)v41 = 0LL;
      for ( i = 0; i < 8; ++i )
      {
        SendMessageW(*((HWND *)this + (int)i + 8), 0x433u, *((unsigned int *)wParam + (int)i), (LPARAM)v41);
        v29 = LODWORD(v41[1]) - LODWORD(v41[0]);
        if ( cx > LODWORD(v41[1]) - LODWORD(v41[0]) )
        {
          v29 = cx;
        }
        cx = v29;
      }
      v30 = g_sDefaultDropDown.cx + v29 + 2 * g_nStartX - g_sButton.cx;
      SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, v30, g_sDefaultDropDown.cy, 0x16u);
      for ( j = 0; j < 8; ++j )
      {
        SetWindowPos(*((HWND *)this + (int)j + 8), 0LL, 0, 0, cx, g_sButton.cy, 0x16u);
        SendMessageW(*((HWND *)this + (int)j + 8), 0x43Bu, 0LL, (unsigned __int16)cx | ((unsigned __int16)cx << 16));
      }
      CViewSlider::_AdjustStartPosition(this, v30);
      SystemMetrics = GetSystemMetrics(23);
      v33 = 1;
      if ( SystemMetrics )
      {
        v33 = 2;
      }
      if ( GetAsyncKeyState(v33) < 0 )
      {
        hMem = 0LL;
        if ( GetCursorPos((LPPOINT)&hMem) )
        {
          if ( PtInRect((const RECT *)((char *)this + 24), (POINT)hMem) )
          {
            v34 = (HWND)*((_QWORD *)this + 7);
            *(_OWORD *)wParam = 0LL;
            SendMessageW(v34, 0x419u, 0LL, (LPARAM)wParam);
            ScreenToClient(*((HWND *)this + 7), (LPPOINT)&hMem);
            if ( PtInRect((const RECT *)wParam, (POINT)hMem) )
            {
              SendMessageW(*((HWND *)this + 7), 0x201u, 0LL, (unsigned __int16)hMem | (WORD2(hMem) << 16));
              v35 = (HWND)*((_QWORD *)this + 6);
LABEL_38:
              SendMessageW(v35, 0x127u, 3uLL, 0LL);
              goto LABEL_39;
            }
          }
        }
      }
    }
  }
  v35 = (HWND)*((_QWORD *)this + 6);
  if ( !v3 )
  {
    goto LABEL_38;
  }
  *((_DWORD *)this + 50) = 1;
  DestroyWindow(v35);
LABEL_39:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v36,
      &ViewControl_UserSplitButtonClick_Stop,
      v37,
      1u,
      (PEVENT_DATA_DESCRIPTOR)wParam);
  }
  return v3;
}

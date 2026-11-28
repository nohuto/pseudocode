/*
 * XREFs of ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803A12A4
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A0694 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ImageList_Create @ 0x180060FC0 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x180061058 (ImageList_ReplaceIcon.c)
 *     SetWindowSubclass @ 0x180061678 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B1968 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     LoadIconWithScaleDown @ 0x1800BDCB4 (LoadIconWithScaleDown.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InitCommonControlsEx @ 0x18012B524 (InitCommonControlsEx.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x18039FFDC (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x1803A0C04 (-_AdjustStartPosition@CViewSlider@@AEAAXH@Z.c)
 *     ImageList_SetBkColor @ 0x18055A7E0 (ImageList_SetBkColor.c)
 */

__int64 __fastcall CViewSlider::_OnCreate(CViewSlider *this, HWND hwnd)
{
  int v3; // ebx
  HTHEME v4; // rax
  HMODULE v5; // rcx
  unsigned __int16 v6; // r8
  HWND Window; // rax
  HWND v8; // rcx
  HWND v9; // rcx
  int *v10; // rbx
  int v11; // eax
  int v12; // edi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  int v16; // ecx
  int v17; // r15d
  char *v18; // r14
  int v19; // r13d
  LPARAM v20; // rcx
  char *v21; // rbx
  int v22; // r12d
  HWND v23; // rax
  struct _IMAGELIST *v24; // rax
  UINT v25; // r15d
  int v26; // eax
  int StringW; // eax
  WCHAR *v28; // rdx
  __int64 v29; // rcx
  __int64 i; // r8
  WCHAR v31; // ax
  HWND v32; // rcx
  bool v33; // zf
  HWND *v34; // r12
  LONG cx; // ebx
  unsigned int *v36; // r14
  int v37; // edi
  HWND *v38; // r15
  int v39; // edi
  int v40; // r14d
  int v41; // ecx
  HWND v42; // rcx
  HWND v43; // rcx
  void *cGrow; // [rsp+28h] [rbp-E0h]
  HLOCAL hMem; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v47[8]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v48[8]; // [rsp+90h] [rbp-78h] BYREF
  int v49; // [rsp+B0h] [rbp-58h] BYREF
  int cy[2]; // [rsp+B8h] [rbp-50h] BYREF
  HICON phico[2]; // [rsp+C0h] [rbp-48h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+D0h] [rbp-38h] BYREF
  LPARAM v53; // [rsp+D8h] [rbp-30h] BYREF
  int v54; // [rsp+E0h] [rbp-28h]
  _DWORD v55[3]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v56; // [rsp+F4h] [rbp-14h]
  __int64 v57; // [rsp+FCh] [rbp-Ch]
  int v58; // [rsp+104h] [rbp-4h]
  LPARAM v59[2]; // [rsp+108h] [rbp+0h] BYREF
  LPARAM lParam[2]; // [rsp+118h] [rbp+10h] BYREF
  WCHAR Buffer[104]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR String[104]; // [rsp+1F8h] [rbp+F0h] BYREF

  *((_QWORD *)this + 6) = hwnd;
  v3 = -1;
  v4 = OpenThemeData(hwnd, L"Menu");
  v5 = g_hinst;
  *((_QWORD *)this + 24) = v4;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              v5,
              31134LL,
              v6,
              (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
              cGrow,
              &hMem) >= 0 )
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
  if ( !Window )
    goto LABEL_47;
  SetWindowSubclass(Window, CViewSlider::s_SliderWndProc, 1uLL, *((_QWORD *)this + 6));
  SetFocus(*((HWND *)this + 7));
  SendMessageW(*((HWND *)this + 7), 0x406u, 0LL, 10485760LL);
  v8 = (HWND)*((_QWORD *)this + 7);
  *(_OWORD *)lParam = 0LL;
  SendMessageW(v8, 0x41Au, 0LL, (LPARAM)lParam);
  v9 = (HWND)*((_QWORD *)this + 7);
  *(_OWORD *)v59 = 0LL;
  SendMessageW(v9, 0x419u, 0LL, (LPARAM)v59);
  v10 = &dword_1807187E4;
  v11 = (HIDWORD(v59[1]) - HIDWORD(v59[0])) / 2;
  v12 = 1;
  *((_DWORD *)this + 53) = LODWORD(lParam[0]) + v11 + g_nSliderTop;
  *((_DWORD *)this + 60) = LODWORD(lParam[1]) + g_nSliderTop - v11;
  do
  {
    SendMessageW(*((HWND *)this + 7), 0x404u, 0LL, 160 - *v10);
    v13 = SendMessageW(*((HWND *)this + 7), 0x40Fu, v12++ - 1, 0LL);
    *(int *)((char *)v10++ + this - (CViewSlider *)&dword_1807187E4 + 216) = g_nSliderTop + v13;
  }
  while ( (unsigned __int64)v12 < 7 );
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
  v15 = 0LL;
  v47[0] = 63001;
  v16 = 603;
  v47[1] = 63008;
  v47[2] = 63009;
  v47[3] = 63010;
  v47[4] = 63000;
  v47[5] = 62998;
  v47[6] = 62999;
  v47[7] = 63011;
  do
    v48[v15++] = v16++;
  while ( v15 < 4 );
  v48[4] = 602;
  v48[5] = 600;
  v48[6] = 601;
  v48[7] = 607;
  picce.dwSize = 8;
  picce.dwICC = 4;
  InitCommonControlsEx(&picce);
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 6), 0x31u, cy);
  v17 = cy[0];
  v18 = (char *)this + 64;
  v55[0] = 0;
  *(_QWORD *)&v55[1] = 0x400000000LL;
  v56 = 0LL;
  v19 = 31136;
  v57 = 0LL;
  v58 = 0;
  v20 = this - (CViewSlider *)v47;
  v53 = this - (CViewSlider *)v47;
  v21 = 0LL;
  hMem = 0LL;
  v22 = 0;
  do
  {
    v23 = SHFusionCreateWindowEx(
            0,
            L"ToolbarWindow32",
            0LL,
            0x4001195Cu,
            g_sSlider.cx + 2 * g_nStartX,
            *(_DWORD *)((char *)&v47[53] + (_QWORD)v21 + v20) - g_sButton.cy / 2 + 2,
            g_sButton.cx,
            g_sButton.cy,
            *((HWND *)this + 6),
            0LL,
            g_hinst,
            0LL);
    *(_QWORD *)v18 = v23;
    if ( v23 )
    {
      SendMessageW(v23, 0x41Eu, 0x20uLL, 0LL);
      SendMessageW(*(HWND *)v18, 0x420u, 0LL, (unsigned __int16)v17 | (unsigned __int64)((unsigned __int16)v17 << 16));
      SendMessageW(
        *(HWND *)v18,
        0x457u,
        0LL,
        (unsigned __int16)g_nButtonPadding | (unsigned __int64)((unsigned __int16)g_nButtonPadding << 16));
      v24 = ImageList_Create(v17, v17, 0x21u, 1, 0);
      *((_QWORD *)v18 + 8) = v24;
      ImageList_SetBkColor(v24, 0xFFFFFFFF);
      if ( *((_QWORD *)v18 + 8) )
      {
        if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)*(unsigned __int16 *)((char *)v47 + (_QWORD)v21), v17, v17, phico) >= 0 )
        {
          ImageList_ReplaceIcon(*((HIMAGELIST *)v18 + 8), -1, phico[0]);
          DestroyIcon(phico[0]);
        }
        SendMessageW(*(HWND *)v18, 0x430u, 0LL, *((_QWORD *)v18 + 8));
      }
      v25 = v19;
      if ( v19 == 31142 )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2), &v49);
        v21 = (char *)hMem;
        if ( v26 >= 0 && (v49 & 0x2000000) != 0 )
          v25 = 31144;
      }
      StringW = LoadStringW(g_hinst, v25, Buffer, 100);
      v28 = String;
      if ( StringW >= 100 )
      {
        String[0] = 0;
      }
      else
      {
        v29 = 1LL;
        for ( i = StringW; v29 < i; ++v29 )
        {
          v31 = Buffer[v29];
          if ( v31 != Buffer[0] )
            *v28++ = v31;
        }
        *v28 = 0;
      }
      SetWindowTextW(*(HWND *)v18, String);
      SendMessageW(*(HWND *)v18, 0x44Du, (WPARAM)g_hinst, (unsigned __int16)v25);
      v32 = *(HWND *)v18;
      v55[1] = *(_DWORD *)((char *)v48 + (_QWORD)v21);
      SendMessageW(v32, 0x444u, 1uLL, (LPARAM)v55);
      ShowWindow(*(HWND *)v18, 5);
      v17 = cy[0];
    }
    else
    {
      v22 = -1;
    }
    ++v19;
    v21 += 4;
    v18 += 8;
    hMem = v21;
    v20 = v53;
  }
  while ( (unsigned __int64)(v19 - 31136) < 8 );
  v49 = v22;
  v33 = v22 == 0;
  v34 = (HWND *)((char *)this + 64);
  if ( !v33 )
  {
    v3 = v49;
LABEL_47:
    v43 = (HWND)*((_QWORD *)this + 6);
    *((_DWORD *)this + 50) = 1;
    DestroyWindow(v43);
    goto LABEL_48;
  }
  cx = g_sButton.cx;
  v36 = v48;
  v37 = 0;
  v38 = (HWND *)((char *)this + 64);
  do
  {
    SendMessageW(*v38++, 0x433u, *v36++, (LPARAM)&v53);
    if ( cx <= v54 - (int)v53 )
      cx = v54 - v53;
    ++v37;
  }
  while ( (unsigned __int64)v37 < 8 );
  v39 = g_sDefaultDropDown.cx + cx + 2 * g_nStartX - g_sButton.cx;
  SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, v39, g_sDefaultDropDown.cy, 0x16u);
  v40 = 0;
  do
  {
    SetWindowPos(*v34, 0LL, 0, 0, cx, g_sButton.cy, 0x16u);
    SendMessageW(*v34, 0x43Bu, 0LL, (unsigned __int16)cx | (unsigned __int64)((unsigned __int16)cx << 16));
    ++v40;
    ++v34;
  }
  while ( (unsigned __int64)v40 < 8 );
  CViewSlider::_AdjustStartPosition(this, v39);
  if ( GetSystemMetrics(23) )
    v41 = 2;
  else
    v41 = 1;
  if ( GetAsyncKeyState(v41) < 0 )
  {
    if ( GetCursorPos((LPPOINT)cy) )
    {
      if ( PtInRect((const RECT *)((char *)this + 24), *(POINT *)cy) )
      {
        v42 = (HWND)*((_QWORD *)this + 7);
        *(_OWORD *)phico = 0LL;
        SendMessageW(v42, 0x419u, 0LL, (LPARAM)phico);
        ScreenToClient(*((HWND *)this + 7), (LPPOINT)cy);
        if ( PtInRect((const RECT *)phico, *(POINT *)cy) )
          SendMessageW(*((HWND *)this + 7), 0x201u, 0LL, LOWORD(cy[0]) | (LOWORD(cy[1]) << 16));
      }
    }
  }
  SendMessageW(*((HWND *)this + 6), 0x127u, 3uLL, 0LL);
  v3 = v49;
LABEL_48:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ViewControl_UserSplitButtonClick_Stop);
  return v3;
}

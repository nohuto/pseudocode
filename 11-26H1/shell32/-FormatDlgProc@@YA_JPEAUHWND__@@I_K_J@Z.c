/*
 * XREFs of ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D4BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801D3D18 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x180230C30 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x1802D34E4 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     ?DisableControls@@YAXPEAVCFormatEngine@@@Z @ 0x1802D42F4 (-DisableControls@@YAXPEAVCFormatEngine@@@Z.c)
 *     ?EnableControls@@YAXPEAVCFormatEngine@@H@Z @ 0x1802D4404 (-EnableControls@@YAXPEAVCFormatEngine@@H@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x1802D4730 (-FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802D47CC (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802D5894 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z @ 0x1802D62BC (-OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z.c)
 *     ?ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z @ 0x1802D6F4C (-ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall FormatDlgProc(HWND hWnd, int a2, int a3, HWND a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  UINT v14; // eax
  BOOL v15; // ebx
  HWND v16; // rax
  BOOL v17; // ebx
  HWND v18; // rax
  BOOL v19; // ebx
  HWND v20; // rax
  BOOL v21; // ebx
  HWND v22; // rax
  BOOL v23; // esi
  HWND v24; // rax
  HWND v25; // rax
  HWND v26; // rax
  void *v27; // rcx
  HWND DlgItem; // rax
  HWND v29; // rax
  HANDLE Thread; // rax
  WCHAR String[264]; // [rsp+30h] [rbp-248h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 104) )
      *(_QWORD *)(WindowLongPtrW + 104) = 0LL;
    return 1LL;
  }
  v11 = v10 - 270;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 != 1007 )
        return 0LL;
      SetDriveWindowTitle(hWnd, (LPCWSTR)(WindowLongPtrW + 670), 0x7046u);
      SendDlgItemMessageW(hWnd, 28678, 0x402u, 0LL, 0LL);
      EnableControls((struct CFormatEngine *)v9, 1);
      CFormatEngine::OnFormatCompleted((CFormatEngine *)v9, 0LL);
      return 1LL;
    }
    if ( HIWORD(a3) == 1 )
    {
      if ( (_WORD)a3 == 28677 )
      {
        FileSysChange(a4, (struct CFormatEngine *)WindowLongPtrW);
LABEL_17:
        ValidateName((struct CFormatEngine *)v9, hWnd);
      }
    }
    else
    {
      switch ( (unsigned __int16)a3 )
      {
        case 1u:
          if ( !HIWORD(a3)
            && (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, hWnd, (LPCWSTR)0x7016, 0LL, 0x31u) != 2 )
          {
            DlgItem = GetDlgItem(hWnd, 2);
            SetFocus(DlgItem);
            DisableControls((struct CFormatEngine *)v9);
            v29 = GetDlgItem(hWnd, 28679);
            GetWindowTextW(v29, String, 260);
            StringCchCopyW((unsigned __int16 *)(v9 + 148), 0x104uLL, String);
            _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
            Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)FormatThreadProc, (LPVOID)v9, 0, 0LL);
            *(_QWORD *)(v9 + 680) = Thread;
            if ( !Thread )
              CFormatEngine::Release((CFormatEngine *)v9);
          }
          return 1LL;
        case 2u:
          if ( !HIWORD(a3) )
          {
            *(_DWORD *)(WindowLongPtrW + 120) = 1;
            if ( *(_QWORD *)(WindowLongPtrW + 680) )
            {
              while ( WaitForSingleObject(*(HANDLE *)(v9 + 680), 0x2710u) == 258
                   && (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled__(
                                      g_hinst,
                                      hWnd,
                                      (LPCWSTR)0x7014,
                                      0LL,
                                      0x35u) == 4 )
                ;
              v27 = *(void **)(v9 + 680);
              if ( v27 )
              {
                CloseHandle(v27);
                *(_QWORD *)(v9 + 680) = 0LL;
                EnableControls((struct CFormatEngine *)v9, 0);
              }
            }
            else
            {
              EndDialog(hWnd, 2LL);
            }
          }
          return 1LL;
        case 0x7003u:
          if ( !HIWORD(a3) )
          {
            v25 = GetDlgItem(hWnd, 28677);
            CFormatEngine::FSComboSelectFS((CFormatEngine *)v9, v25, 4u);
            v26 = GetDlgItem(hWnd, 28680);
            SendMessageW(v26, 0x14Eu, 0LL, 0LL);
          }
          return 1LL;
      }
      if ( (unsigned __int16)a3 != 28679 )
      {
        if ( (unsigned __int16)a3 == 28681 )
        {
          v14 = IsDlgButtonChecked(hWnd, 28681);
          *(_DWORD *)(v9 + 828) = v14;
          v15 = v14 == 0;
          v16 = GetDlgItem(hWnd, 28673);
          EnableWindow(v16, v15);
          v17 = *(_DWORD *)(v9 + 828) == 0;
          v18 = GetDlgItem(hWnd, 28677);
          EnableWindow(v18, v17);
          v19 = *(_DWORD *)(v9 + 828) == 0;
          v20 = GetDlgItem(hWnd, 28680);
          EnableWindow(v20, v19);
          v21 = *(_DWORD *)(v9 + 828) == 0;
          v22 = GetDlgItem(hWnd, 28679);
          EnableWindow(v22, v21);
          v23 = *(_DWORD *)(v9 + 828) == 0;
          v24 = GetDlgItem(hWnd, 28674);
          EnableWindow(v24, v23);
        }
        return 1LL;
      }
      if ( HIWORD(a3) == 1024 )
        goto LABEL_17;
    }
  }
  else
  {
    SetWindowLongPtrW(hWnd, 16, (LONG_PTR)a4);
    *((_QWORD *)a4 + 13) = hWnd;
    if ( (int)InitializeFormatDlg((struct CFormatEngine *)a4, 0) < 0 )
    {
      EndDialog(hWnd, 0LL);
      return -1LL;
    }
  }
  return 1LL;
}

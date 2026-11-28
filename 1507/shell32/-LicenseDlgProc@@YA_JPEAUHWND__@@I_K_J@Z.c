/*
 * XREFs of ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18029FCC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

INT_PTR __fastcall LicenseDlgProc(HWND a1, int a2, unsigned __int16 a3)
{
  int v4; // edx
  int v6; // ebx
  HANDLE FileW; // rax
  void *v8; // rdi
  _BYTE *v9; // rax
  _BYTE *v10; // r14
  HWND DlgItem; // rax
  HWND v12; // rbx
  HWND v13; // rax
  LARGE_INTEGER FileSize; // [rsp+40h] [rbp-30h] BYREF
  LPCWSTR lpFileName; // [rsp+48h] [rbp-28h] BYREF
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp-20h] BYREF
  WPARAM wParam; // [rsp+58h] [rbp-18h] BYREF

  v4 = a2 - 272;
  if ( v4 )
  {
    if ( v4 == 1 && (unsigned int)a3 - 1 <= 1 )
    {
      EndDialog(a1, 0LL);
      return 1LL;
    }
  }
  else
  {
    v6 = 0;
    if ( (int)GetEULAInCurrentUILanguage(&lpFileName) < 0 )
      goto LABEL_15;
    FileW = CreateFileW(lpFileName, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v8 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        v9 = LocalAlloc(0x40u, FileSize.LowPart + 1);
        v10 = v9;
        if ( v9 )
        {
          if ( ReadFile(v8, v9, FileSize.LowPart, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == FileSize.LowPart )
          {
            v10[FileSize.LowPart] = 0;
            DlgItem = GetDlgItem(a1, 101);
            wParam = 2LL;
            v12 = DlgItem;
            SendMessageW(DlgItem, 0x435u, 0LL, 0LL);
            SendMessageW(v12, 0x461u, (WPARAM)&wParam, (LPARAM)v10);
            v6 = 1;
          }
          LocalFree(v10);
        }
      }
      CloseHandle(v8);
    }
    EulaFreeBuffer(lpFileName);
    if ( !v6 )
LABEL_15:
      PostMessageW(a1, 0x111u, 2uLL, 0LL);
    v13 = GetDlgItem(a1, 1);
    SetFocus(v13);
  }
  return 0LL;
}

/*
 * XREFs of ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802D47CC
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D4BF0 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802D5894 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHFormatMessageArgAlloc @ 0x1800CB778 (SHFormatMessageArgAlloc.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1801D3DF8 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1802D3A20 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802D50D0 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 */

void __fastcall FileSysChange(HWND a1, struct CFormatEngine *a2)
{
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v4; // r14
  WPARAM MaxVolumeLabelLength; // rax
  WPARAM v6; // rbx
  unsigned __int64 v7; // rbx
  HWND DlgItem; // rax
  HWND v9; // r15
  int v10; // esi
  unsigned int *i; // rbx
  WCHAR *v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  bool v15; // cc
  int v16; // eax
  int v17; // ebx
  HWND v18; // rax
  __int64 v19; // [rsp+28h] [rbp-D8h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v21[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v22[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Buffer[64]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR String[264]; // [rsp+1C0h] [rbp+C0h] BYREF

  CurrentEntry = GetCurrentEntry(a1, a2);
  v4 = CurrentEntry;
  if ( CurrentEntry )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength((LPCWSTR)CurrentEntry + 68);
    v6 = MaxVolumeLabelLength;
    if ( MaxVolumeLabelLength )
      SendDlgItemMessageW(*((HWND *)a2 + 13), 28679, 0xC5u, MaxVolumeLabelLength, 0LL);
    if ( *((_WORD *)a2 + 74) )
    {
      StringCchCopyW(String, 0x104uLL, (unsigned __int16 *)a2 + 74);
      if ( v6 )
      {
        v7 = v6;
        if ( v7 >= 260 )
          _report_rangecheckfailure();
        String[v7] = 0;
      }
      DlgItem = GetDlgItem(*((HWND *)a2 + 13), 28679);
      SetWindowTextW(DlgItem, String);
    }
    v9 = GetDlgItem(*((HWND *)a2 + 13), 28680);
    SendMessageW(v9, 0x14Bu, 0LL, 0LL);
    LoadStringW(g_hinst, 0x703Du, Buffer, 64);
    LoadStringW(g_hinst, 0x703Eu, v22, 64);
    LoadStringW(g_hinst, 0x703Cu, v21, 64);
    v10 = AddComboStringAndData(v9, (LPARAM)v21, 0);
    SendMessageW(v9, 0x14Eu, 0LL, 0LL);
    for ( i = (unsigned int *)((char *)v4 + 8); v10 != -1 && *i; ++i )
    {
      v12 = v22;
      v13 = *i;
      v14 = *i >> 10;
      v15 = *i <= 0x2000;
      hMem[0] = 0LL;
      if ( v13 > 0x2000 )
        v13 = v14;
      if ( v15 )
        v12 = Buffer;
      LODWORD(v19) = v13;
      if ( (int)SHFormatMessageArgAlloc(1024, v12, 0, 0, (WCHAR *)hMem, v19) >= 0 )
      {
        v16 = AddComboStringAndData(v9, (LPARAM)hMem[0], *i);
        v10 = v16;
        if ( v16 != -1 && *i == *((_DWORD *)v4 + 1) )
          SendMessageW(v9, 0x14Eu, v16, 0LL);
        LocalFree(hMem[0]);
      }
    }
    CheckDlgButton(*((HWND *)a2 + 13), 28674, *((_DWORD *)a2 + 210));
    v17 = *((_DWORD *)a2 + 210);
    v18 = GetDlgItem(*((HWND *)a2 + 13), 28674);
    EnableWindow(v18, v17);
  }
}

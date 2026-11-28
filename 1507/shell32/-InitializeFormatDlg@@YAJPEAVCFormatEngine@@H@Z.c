/*
 * XREFs of ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180211D18
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180210F30 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180211D18 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180157088 (__report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x18020FD74 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x180210948 (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180210B60 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x180211610 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 *     ?GetPartitionSizeInBytes@@YAJHPEA_K@Z @ 0x1802116BC (-GetPartitionSizeInBytes@@YAJHPEA_K@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180211D18 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1802123C0 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802128E8 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x180212B90 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 */

__int64 __fastcall InitializeFormatDlg(struct CFormatEngine *a1, int a2)
{
  HWND v2; // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // esi
  HWND DlgItem; // rax
  HWND v8; // rbx
  bool v9; // sf
  HWND v10; // rax
  _DWORD *v11; // rbx
  HWND v12; // rsi
  UINT v13; // edx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  HWND v19; // rax
  HWND v20; // rax
  HWND hWnd; // [rsp+38h] [rbp-D0h]
  HWND hWnda; // [rsp+38h] [rbp-D0h]
  int v24; // [rsp+40h] [rbp-C8h]
  int v25; // [rsp+44h] [rbp-C4h]
  int v26; // [rsp+44h] [rbp-C4h]
  int v27; // [rsp+48h] [rbp-C0h]
  HWND hDlg; // [rsp+50h] [rbp-B8h]
  UINT uMode[2]; // [rsp+58h] [rbp-B0h]
  int uModeb; // [rsp+58h] [rbp-B0h]
  UINT uModea; // [rsp+58h] [rbp-B0h]
  __int64 v32; // [rsp+60h] [rbp-A8h]
  unsigned __int64 MaxVolumeLabelLength; // [rsp+60h] [rbp-A8h]
  int v34[2]; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  WCHAR pszBuf[256]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR String[264]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR pszStr2[256]; // [rsp+488h] [rbp+380h] BYREF

  v2 = (HWND)*((_QWORD *)a1 + 13);
  v34[1] = a2;
  hDlg = v2;
  v4 = CFormatEngine::PopulateFormatInfo(a1, pszStr2, 0x100u, v34);
  v5 = *((_DWORD *)a1 + 5) & 1;
  v6 = v4;
  v25 = v4;
  DlgItem = GetDlgItem(hDlg, 28674);
  SendMessageW(DlgItem, 0xF1u, v5, 0LL);
  v8 = hDlg;
  SetDriveWindowTitle(hDlg, (LPCWSTR)a1 + 335, 0x7046u);
  v9 = v6 < 0;
  if ( v6 )
    goto LABEL_46;
  v10 = GetDlgItem(hDlg, 28673);
  *(_QWORD *)uMode = v10;
  if ( *((_DWORD *)a1 + 197) )
  {
    v11 = (_DWORD *)((char *)a1 + 696);
    hWnd = (HWND)*((unsigned int *)a1 + 197);
    v12 = v10;
    while ( (unsigned int)(*v11 - 11) <= 1 )
    {
      hMem = (HLOCAL)*((_QWORD *)a1 + 86);
      if ( !hMem )
      {
        if ( (int)GetPartitionSizeInBytes(*((_DWORD *)a1 + 3), (unsigned __int64 *)&hMem) < 0 )
        {
          v13 = 28737;
          goto LABEL_17;
        }
        *((_QWORD *)a1 + 86) = hMem;
      }
      StrFormatByteSizeW(*((_QWORD *)a1 + 86), pszBuf, 0x100u);
LABEL_10:
      SendMessageW(v12, 0x143u, 0LL, (LPARAM)pszBuf);
      ++v11;
      hWnd = (HWND)((char *)hWnd - 1);
      if ( !hWnd )
      {
        v6 = v25;
        v8 = hDlg;
        v10 = *(HWND *)uMode;
        goto LABEL_12;
      }
    }
    v13 = *v11 + 28704;
LABEL_17:
    LoadStringW(g_hinst, v13, pszBuf, 256);
    goto LABEL_10;
  }
LABEL_12:
  SendMessageW(v10, 0x14Eu, 0LL, 0LL);
  v24 = 0;
  v27 = 0;
  v26 = 0;
  hWnda = GetDlgItem(v8, 28677);
  SendMessageW(hWnda, 0x14Bu, 0LL, 0LL);
  v14 = 0;
  while ( v14 < *((_DWORD *)a1 + 214) )
  {
    v32 = 208LL * v14;
    if ( StrCmpICW((LPCWSTR)(v32 + *((_QWORD *)a1 + 106) + 136LL), L"UDF") )
    {
      v15 = *((_QWORD *)a1 + 106);
      if ( (*(_BYTE *)(v32 + v15) & 4) != 0 )
      {
        hMem = 0LL;
        if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 28728LL, (__int64)&hMem, v15 + v32 + 136) >= 0 )
        {
          uModeb = AddComboStringAndData(hWnda, (LPARAM)hMem, v14);
          LocalFree(hMem);
          v16 = uModeb;
LABEL_22:
          if ( v16 != -1 )
          {
            if ( (*(_BYTE *)(v32 + *((_QWORD *)a1 + 106)) & 1) != 0 )
            {
              SendMessageW(hWnda, 0x14Eu, v16, 0LL);
              v27 = 1;
            }
            v24 = 1;
            goto LABEL_27;
          }
        }
        v6 = -2147467259;
        goto LABEL_27;
      }
      v16 = AddComboStringAndData(hWnda, v15 + v32 + 136, v14);
      goto LABEL_22;
    }
    v26 = 1;
LABEL_27:
    ++v14;
    if ( v6 < 0 )
      break;
  }
  if ( v6 >= 0 && v26 && (int)CFormatEngine::FSComboPopulateUDFOptions(a1, hWnda) >= 0 )
  {
    v17 = 1;
    v18 = 1;
  }
  else
  {
    v17 = v24;
    v18 = v27;
  }
  if ( !v17 )
    v6 = -2147221390;
  if ( !v18 )
    SendMessageW(hWnda, 0x14Eu, 0LL, 0LL);
  uModea = SetErrorMode(1u);
  if ( v34[0] && *((_WORD *)a1 + 74) )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength(pszStr2);
    StringCchCopyW((char *)String, 260LL, (char *)a1 + 148);
    if ( MaxVolumeLabelLength )
    {
      if ( 2 * MaxVolumeLabelLength >= 0x208 )
        _report_rangecheckfailure();
      String[MaxVolumeLabelLength] = 0;
    }
    v8 = hDlg;
    v19 = GetDlgItem(hDlg, 28679);
    SetWindowTextW(v19, String);
  }
  else
  {
    v8 = hDlg;
  }
  v20 = GetDlgItem(v8, 28681);
  ShowWindow(v20, 0);
  SetErrorMode(uModea);
  FileSysChange(hWnda, a1);
  v9 = v6 < 0;
LABEL_46:
  if ( v9 && (unsigned int)ShowFormatInitErrorDialog(*((_DWORD *)a1 + 3), v6, v8, v34[1], 0LL) )
    v6 = InitializeFormatDlg(a1, 1);
  SendDlgItemMessageW(v8, 28678, 0x401u, 0LL, 6553600LL);
  SendDlgItemMessageW(v8, 28678, 0x402u, 0LL, 0LL);
  return (unsigned int)v6;
}

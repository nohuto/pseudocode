/*
 * XREFs of ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802D5894
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D4BF0 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802D5894 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801D3D18 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1802D3A20 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1802D459C (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802D47CC (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802D50D0 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 *     ?GetPartitionSizeInBytes@@YAJHPEA_K@Z @ 0x1802D51A8 (-GetPartitionSizeInBytes@@YAJHPEA_K@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802D5894 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1802D633C (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802D6B24 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 */

__int64 __fastcall InitializeFormatDlg(struct CFormatEngine *a1, int a2)
{
  HWND v2; // r13
  int v3; // r14d
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edi
  HWND DlgItem; // rax
  bool v9; // sf
  HWND v10; // rax
  unsigned int v11; // r14d
  unsigned int v12; // ebx
  HWND v13; // r15
  int v14; // edx
  UINT v15; // edx
  HLOCAL v16; // rcx
  int v17; // ebx
  int v18; // r14d
  HWND v19; // r12
  unsigned int i; // r15d
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // edx
  UINT v24; // r14d
  __int64 v25; // r10
  HWND v26; // rax
  HWND v27; // rax
  int v29; // [rsp+30h] [rbp-D0h]
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h]
  int v32; // [rsp+3Ch] [rbp-C4h]
  __int64 v33; // [rsp+40h] [rbp-C0h]
  HLOCAL hMem; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR lParam[256]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR pszStr2[256]; // [rsp+460h] [rbp+360h] BYREF

  v2 = (HWND)*((_QWORD *)a1 + 13);
  v3 = a2;
  v32 = a2;
  v30 = 0;
  v5 = CFormatEngine::PopulateFormatInfo(a1, pszStr2, 0x100u, &v30);
  v6 = *((_DWORD *)a1 + 5) & 1;
  v7 = v5;
  DlgItem = GetDlgItem(v2, 28674);
  SendMessageW(DlgItem, 0xF1u, v6, 0LL);
  SetDriveWindowTitle(v2, (LPCWSTR)a1 + 335, 0x7046u);
  v9 = v7 < 0;
  if ( !v7 )
  {
    v10 = GetDlgItem(v2, 28673);
    v11 = *((_DWORD *)a1 + 197);
    v12 = 0;
    v13 = v10;
    if ( v11 )
    {
      while ( 1 )
      {
        v14 = *((_DWORD *)a1 + v12 + 174);
        if ( (unsigned int)(v14 - 11) > 1 )
          break;
        v16 = (HLOCAL)*((_QWORD *)a1 + 86);
        hMem = v16;
        if ( !v16 )
        {
          if ( (int)GetPartitionSizeInBytes(*((_DWORD *)a1 + 3), (unsigned __int64 *)&hMem) < 0 )
          {
            v15 = 28737;
            goto LABEL_15;
          }
          v16 = hMem;
          *((_QWORD *)a1 + 86) = hMem;
        }
        ShortSizeFormat64(v16, lParam, 256LL);
LABEL_9:
        SendMessageW(v13, 0x143u, 0LL, (LPARAM)lParam);
        if ( ++v12 >= v11 )
          goto LABEL_10;
      }
      v15 = v14 + 28704;
LABEL_15:
      LoadStringW(g_hinst, v15, lParam, 256);
      goto LABEL_9;
    }
LABEL_10:
    SendMessageW(v13, 0x14Eu, 0LL, 0LL);
    v29 = 0;
    v17 = 0;
    v18 = 0;
    v19 = GetDlgItem(v2, 28677);
    SendMessageW(v19, 0x14Bu, 0LL, 0LL);
    for ( i = 0; i < *((_DWORD *)a1 + 214); ++i )
    {
      v21 = *((_QWORD *)a1 + 106) + 136LL;
      v33 = 208LL * i;
      if ( StrCmpICW((LPCWSTR)(v21 + v33), L"UDF") )
      {
        v22 = *((_QWORD *)a1 + 106);
        if ( (*(_BYTE *)(v33 + v22) & 4) != 0 )
        {
          hMem = 0LL;
          if ( (int)SHFormatResMessageArgAlloc(g_hinst, 0x7038u, (WCHAR *)&hMem, v22 + v33 + 136) < 0 )
            goto LABEL_25;
          v31 = AddComboStringAndData(v19, (LPARAM)hMem, i);
          LocalFree(hMem);
          v23 = v31;
        }
        else
        {
          v23 = AddComboStringAndData(v19, v22 + v33 + 136, i);
        }
        if ( v23 == -1 )
        {
LABEL_25:
          v7 = -2147467259;
          goto LABEL_28;
        }
        if ( (*(_BYTE *)(v33 + *((_QWORD *)a1 + 106)) & 1) != 0 )
        {
          SendMessageW(v19, 0x14Eu, v23, 0LL);
          v18 = 1;
        }
        v17 = 1;
      }
      else
      {
        v29 = 1;
      }
    }
    if ( v29 && (int)CFormatEngine::FSComboPopulateUDFOptions(a1, v19) >= 0 )
      goto LABEL_32;
LABEL_28:
    if ( !v17 )
      v7 = -2147221390;
    if ( !v18 )
      SendMessageW(v19, 0x14Eu, 0LL, 0LL);
LABEL_32:
    v24 = SetErrorMode(1u);
    if ( v30 && *((_WORD *)a1 + 74) )
    {
      GetMaxVolumeLabelLength(pszStr2);
      StringCchCopyW(String, 0x104uLL, (unsigned __int16 *)a1 + 74);
      if ( v25 )
      {
        if ( (unsigned __int64)(2 * v25) >= 0x208 )
          _report_rangecheckfailure();
        String[v25] = 0;
      }
      v26 = GetDlgItem(v2, 28679);
      SetWindowTextW(v26, String);
    }
    v27 = GetDlgItem(v2, 28681);
    ShowWindow(v27, 0);
    SetErrorMode(v24);
    FileSysChange(v19, a1);
    v3 = v32;
    v9 = v7 < 0;
  }
  if ( v9 && (unsigned int)ShowFormatInitErrorDialog(*((_DWORD *)a1 + 3), v7, v2, v3, 0LL) )
    v7 = InitializeFormatDlg(a1, 1);
  SendDlgItemMessageW(v2, 28678, 0x401u, 0LL, 6553600LL);
  SendDlgItemMessageW(v2, 28678, 0x402u, 0LL, 0LL);
  return (unsigned int)v7;
}

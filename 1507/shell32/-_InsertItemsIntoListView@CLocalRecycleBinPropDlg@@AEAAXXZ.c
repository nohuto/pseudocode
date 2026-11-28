/*
 * XREFs of ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18043E8EC
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x18043E2E0 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetStockIconInfo @ 0x18010E530 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x18043E018 (-GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_InsertItemsIntoListView(CLocalRecycleBinPropDlg *this)
{
  HWND DlgItem; // rsi
  int i; // r14d
  _DWORD *v4; // rax
  int v5; // eax
  struct IRecycleBin **Ptr; // rax
  struct IRecycleBin **v7; // rdi
  int v8; // eax
  int v9; // r12d
  BOOL DiskFreeSpace; // eax
  int lParam; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD lParam_4[5]; // [rsp+2Ch] [rbp-DCh] BYREF
  WCHAR *p_DirectoryName; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  struct IRecycleBin **v15; // [rsp+50h] [rbp-B8h]
  LPARAM v16; // [rsp+88h] [rbp-80h] BYREF
  int v17; // [rsp+90h] [rbp-78h]
  WCHAR *v18; // [rsp+A0h] [rbp-68h]
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+E8h] [rbp-20h] BYREF
  SHSTOCKICONINFO psii; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR DirectoryName; // [rsp+318h] [rbp+210h] BYREF
  _BYTE v22[526]; // [rsp+31Ah] [rbp+212h] BYREF

  DlgItem = GetDlgItem(*((HWND *)this + 1), 1006);
  memset_0(lParam_4, 0, 0x54uLL);
  lParam = 7;
  for ( i = 0; ; ++i )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 7);
    v5 = v4 ? *v4 : 0;
    if ( i >= v5 )
      break;
    Ptr = (struct IRecycleBin **)g_pfn_DPA_GetPtr(*((HDPA *)this + 7), i);
    DirectoryName = 0;
    v7 = Ptr;
    memset_0(v22, 0, 0x206uLL);
    GetLocationDisplayName(*v7, (char *)&DirectoryName);
    p_DirectoryName = &DirectoryName;
    v8 = SendMessageW(DlgItem, 0x1004u, 0LL, 0LL);
    psii.cbSize = 544;
    lParam_4[0] = v8;
    memset_0(&psii.hIcon, 0, 0x218uLL);
    SHGetStockIconInfo(SIID_FOLDER, 0x4000u, &psii);
    HIDWORD(v14) = psii.iSysImageIndex;
    v15 = v7;
    v9 = SendMessageW(DlgItem, 0x104Du, 0LL, (LPARAM)&lParam);
    if ( v9 != -1 )
    {
      DirectoryName = 0;
      if ( (*(int (__fastcall **)(struct IRecycleBin *, WCHAR *, __int64))(*(_QWORD *)*v7 + 160LL))(
             *v7,
             &DirectoryName,
             260LL) >= 0 )
      {
        DiskFreeSpace = GetDiskFreeSpaceExW(&DirectoryName, 0LL, &TotalNumberOfBytes, 0LL);
        TotalNumberOfBytes.QuadPart &= -(__int64)DiskFreeSpace;
        StrFormatByteSizeW(TotalNumberOfBytes.QuadPart, &DirectoryName, 0x104u);
      }
      v18 = &DirectoryName;
      v17 = 1;
      SendMessageW(DlgItem, 0x1074u, v9, (LPARAM)&v16);
    }
  }
  lParam_4[0] = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  lParam = 8;
  lParam_4[3] = 3;
  lParam_4[2] = 3;
  if ( lParam_4[0] != -1 )
  {
    SendMessageW(DlgItem, 0x104Cu, 0LL, (LPARAM)&lParam);
    SendMessageW(DlgItem, 0x1013u, lParam_4[0], 0LL);
  }
}

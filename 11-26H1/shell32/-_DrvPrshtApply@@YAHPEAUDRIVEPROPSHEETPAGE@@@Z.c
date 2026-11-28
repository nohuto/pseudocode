/*
 * XREFs of ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803613BC
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801CB360 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1801D4740 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x18035FCFC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18036219C (-_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803CD1EC (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803CDFC0 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x1803CE03C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     CFilePropSheetPage_Create @ 0x1803DC654 (CFilePropSheetPage_Create.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _DrvPrshtApply(struct DRIVEPROPSHEETPAGE *a1)
{
  _OWORD *v2; // r12
  UINT v3; // eax
  HWND v4; // rcx
  _OWORD *v5; // r15
  __int64 v6; // r14
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rbx
  char *v10; // rdx
  CFilePropSheetPage *v11; // rdi
  CFilePropSheetPage *v12; // r13
  int v13; // ebx
  __int128 v14; // xmm1
  HWND DlgItem; // rdi
  unsigned int v17; // ebx
  __int64 v18; // rcx
  CMountPoint *v19; // rdi
  __int64 (__fastcall *v20)(CMountPoint *, HWND, WCHAR *); // rbx
  HWND Parent; // rax
  CFilePropSheetPage *v22[2]; // [rsp+30h] [rbp-79h] BYREF
  WCHAR szVolumeName[56]; // [rsp+40h] [rbp-69h] BYREF

  v2 = (_OWORD *)((char *)a1 + 180);
  v3 = IsDlgButtonChecked(*((HWND *)a1 + 16), 13105);
  v4 = (HWND)*((_QWORD *)a1 + 16);
  *((_DWORD *)a1 + 49) = v3 == 1;
  v5 = (_OWORD *)((char *)a1 + 152);
  *((_DWORD *)a1 + 48) = IsDlgButtonChecked(v4, 13158) == 1;
  if ( memcmp_0((char *)a1 + 152, v2, 0x1CuLL) )
  {
    v6 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x420, *((HWND *)a1 + 16), (DLGPROC)DriveAttribsDlgProc, (LPARAM)a1);
    if ( !v6 )
      return 0LL;
    v22[0] = 0LL;
    if ( (int)CFilePropSheetPage_Create(v22) < 0 )
      return 0LL;
    v9 = *((_QWORD *)a1 + 14);
    if ( *((_DWORD *)a1 + 55) )
    {
      memset_0(szVolumeName, 0, 0x64uLL);
      GetVolumeNameForVolumeMountPointW(*(LPCWSTR *)(v9 + 8), szVolumeName, 0x32u);
      v10 = (char *)szVolumeName;
    }
    else
    {
      v10 = *(char **)(v9 + 8);
    }
    v11 = v22[0];
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)v22[0] + 3,
      v10,
      v7,
      v8);
    v22[0] = 0LL;
    if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v11, v22) >= 0 )
    {
      v12 = v22[0];
      *((_QWORD *)v11 + 2) = *((_QWORD *)a1 + 16);
      *(_OWORD *)((char *)v11 + 1304) = *v5;
      *(_OWORD *)((char *)v11 + 1316) = *(_OWORD *)((char *)a1 + 164);
      *(_OWORD *)((char *)v11 + 1332) = *v2;
      *((_OWORD *)v11 + 84) = *(_OWORD *)((char *)v2 + 12);
      *((_DWORD *)v12 + 165) = *((_DWORD *)a1 + 52);
      *((_QWORD *)v12 + 83) = *(_QWORD *)(*((_QWORD *)a1 + 15) + 16LL) - *(_QWORD *)(*((_QWORD *)a1 + 15) + 24LL);
      *((_DWORD *)v11 + 11) = *((_DWORD *)a1 + 53);
      *((_DWORD *)v11 + 324) = *((_DWORD *)a1 + 54);
      *((_DWORD *)v11 + 325) = 1;
      v13 = CFilePropSheetPage::ApplySingleFileAttributes(v11);
      v6 = v13;
      _DrvPrshtUpdateInfo(a1);
      if ( v13 )
      {
        v14 = *(_OWORD *)((char *)v2 + 12);
        *v5 = *v2;
        *(_OWORD *)((char *)a1 + 164) = v14;
      }
      CFolderContentsInfo::Release(v12);
    }
    CFilePropSheetPage::Release(v11);
    if ( !v6 )
      return 0LL;
  }
  DlgItem = GetDlgItem(*((HWND *)a1 + 16), 14401);
  v17 = 1;
  if ( (unsigned int)SendMessageW(DlgItem, 0xB8u, 0LL, 0LL) )
  {
    v17 = 0;
    GetWindowTextW(DlgItem, szVolumeName, 33);
    v18 = *((_QWORD *)a1 + 14);
    v22[0] = 0LL;
    if ( (int)CMountPoint::GetMountPoint(*(const WCHAR **)(v18 + 8), 1u, v22) >= 0 )
    {
      v19 = v22[0];
      v20 = *(__int64 (__fastcall **)(CMountPoint *, HWND, WCHAR *))(*(_QWORD *)v22[0] + 128LL);
      Parent = GetParent(*((HWND *)a1 + 16));
      LODWORD(v20) = v20(v19, Parent, szVolumeName);
      CMountPoint::Release(v19);
      return (int)v20 >= 0;
    }
  }
  return v17;
}

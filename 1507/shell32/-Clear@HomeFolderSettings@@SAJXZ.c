/*
 * XREFs of ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805DA0BC
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180497EF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180120B74 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180120C58 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180120CFC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180120DB8 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180145E30 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x1805DA2DC (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z.c)
 *     ?StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ @ 0x1805DA7CC (-StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ.c)
 */

__int64 HomeFolderSettings::Clear(void)
{
  struct FileExplorerTelemetry *v0; // rax
  __int64 v1; // rdi
  LPCWSTR *v2; // rbx
  IID rclsid; // [rsp+38h] [rbp-D0h] BYREF
  BOOL ppv[2]; // [rsp+48h] [rbp-C0h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v7[40]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v8[4]; // [rsp+198h] [rbp+90h] BYREF

  v0 = FileExplorerTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v7,
    *((_QWORD *)v0 + 1),
    (__int64)"ClearQuickAccess");
  v7[0] = &FileExplorerTelemetry::ClearQuickAccess::`vftable';
  FileExplorerTelemetry::ClearQuickAccess::StartActivity((FileExplorerTelemetry::ClearQuickAccess *)v7);
  HomeFolderSettings::ClearList(0LL);
  STORAGE_SHAddToRecentDocs(0LL, 0LL);
  *(_QWORD *)SecuritySet = 0LL;
  rclsid.Data1 = -1823323739;
  *(_DWORD *)&rclsid.Data2 = 1140241896;
  *(_DWORD *)rclsid.Data4 = 1130467753;
  *(_DWORD *)&rclsid.Data4[4] = -1286317730;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  if ( CoCreateInstance(&rclsid, 0LL, 3u, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, (LPVOID *)SecuritySet) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 72LL))(*(_QWORD *)SecuritySet);
  *(_QWORD *)ppv = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  if ( CoCreateInstance(
         &CLSID_SearchClearMruCommand,
         0LL,
         3u,
         &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
         (LPVOID *)ppv) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 72LL))(*(_QWORD *)ppv);
  v1 = 4LL;
  v8[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\OpenSavePidlMRU";
  v2 = (LPCWSTR *)v8;
  v8[1] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRU";
  v8[2] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRULegacy";
  v8[3] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComDlg32\\FirstFolder";
  do
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, *v2);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)*v2++);
    --v1;
  }
  while ( v1 );
  SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, 0);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  v7[0] = &FileExplorerTelemetry::ClearQuickAccess::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v7);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v7);
  return 0LL;
}

/*
 * XREFs of ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x180027960
 * Callers:
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x180027A10 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803C9590 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 * Callees:
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180027828 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x18002A4AC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x18002A5F8 (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004DED4 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInstallStateStore::_EndUninstallHelper(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        int a3,
        bool *a4)
{
  bool v6; // bp
  int v7; // eax
  int PackageTilesFolder; // esi
  struct ICachedFolderPath *v10; // rbx
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+24h] [rbp-44h] BYREF
  struct ICachedFolderPath *v13; // [rsp+28h] [rbp-40h] BYREF

  if ( a4 )
    *a4 = 0;
  v12 = 0;
  v6 = 0;
  LOBYTE(SecuritySet) = 0;
  if ( a3 )
    goto LABEL_4;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v13);
  PackageTilesFolder = GetPackageTilesFolder(a2, &v13);
  if ( PackageTilesFolder >= 0 )
  {
    v10 = v13;
    (*(void (__fastcall **)(struct ICachedFolderPath *, __int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, 1LL, 1LL);
    PackageTilesFolder = (*(__int64 (__fastcall **)(struct ICachedFolderPath *, int *))(*(_QWORD *)v10 + 64LL))(
                           v10,
                           &v12);
    if ( (unsigned int)IsErrorNotFoundHResult(PackageTilesFolder) )
      PackageTilesFolder = 0;
    (*(void (__fastcall **)(struct ICachedFolderPath *, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, 0LL);
  }
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v13);
  if ( PackageTilesFolder >= 0 )
  {
LABEL_4:
    v7 = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 1, (bool *)&SecuritySet);
    v6 = SecuritySet;
    PackageTilesFolder = v7;
  }
  if ( a4 && (v12 || v6) )
    *a4 = 1;
  return (unsigned int)PackageTilesFolder;
}

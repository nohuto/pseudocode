/*
 * XREFs of ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803C9B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180027828 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x18002A4AC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x18002A5F8 (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004DED4 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x1803CAC3C (-_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::BeginUninstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2)
{
  CPackageInstallStateStore *v3; // rcx
  int PackageTilesFolder; // esi
  struct ICachedFolderPath *v5; // rbx
  bool v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+24h] [rbp-34h] BYREF
  struct ICachedFolderPath *v9; // [rsp+28h] [rbp-30h] BYREF

  v8 = 0;
  v7 = 0;
  PackageTilesFolder = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 0, &v7);
  if ( PackageTilesFolder < 0 )
    goto LABEL_9;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v9);
  PackageTilesFolder = GetPackageTilesFolder(a2, &v9);
  if ( PackageTilesFolder >= 0 )
  {
    v5 = v9;
    (*(void (__fastcall **)(struct ICachedFolderPath *, __int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, 1LL, 1LL);
    PackageTilesFolder = (*(__int64 (__fastcall **)(struct ICachedFolderPath *, int *))(*(_QWORD *)v5 + 56LL))(v5, &v8);
    if ( (unsigned int)IsErrorNotFoundHResult(PackageTilesFolder) )
      PackageTilesFolder = 0;
    (*(void (__fastcall **)(struct ICachedFolderPath *, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
  }
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v9);
  if ( PackageTilesFolder < 0 || v7 || v8 )
LABEL_9:
    CPackageInstallStateStore::_LogUninstallStateChange(v3, a2, PackageTilesFolder, 0);
  return (unsigned int)PackageTilesFolder;
}

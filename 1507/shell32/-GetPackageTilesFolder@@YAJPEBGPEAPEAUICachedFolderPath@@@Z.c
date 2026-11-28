/*
 * XREFs of ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x18002A4AC
 * Callers:
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x180027960 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x180028E10 (-_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x18002AACC (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803C9B10 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$Make@VCCachedFolderPath@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x18002A58C (--$Make@VCCachedFolderPath@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x18002A5F8 (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@CCachedFolderPath@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18002A940 (-Initialize@CCachedFolderPath@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetPackageTilesFolder(const unsigned __int16 *a1, struct ICachedFolderPath **a2)
{
  CCachedFolderPath **v4; // rax
  CCachedFolderPath *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rax
  int (*v8)(CCachedFolderPath *__hidden, const struct _GUID *, const unsigned __int16 *); // rdi
  int v9; // eax
  unsigned int v10; // edi
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  CCachedFolderPath *v14; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v4 = (CCachedFolderPath **)Microsoft::WRL::Details::Make<CCachedFolderPath>(&v13);
    v5 = *v4;
    *v4 = 0LL;
    v6 = v13;
    v14 = v5;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v5 )
    {
      v7 = *(_QWORD *)v5;
      memset(v12, 0, 24);
      v8 = *(int (**)(CCachedFolderPath *__hidden, const struct _GUID *, const unsigned __int16 *))(v7 + 24);
      if ( v8 == CCachedFolderPath::Initialize )
        v9 = CCachedFolderPath::Initialize(v5, &FOLDERID_ApplicationShortcuts, a1);
      else
        v9 = ((__int64 (__fastcall *)(CCachedFolderPath *, const GUID *, const unsigned __int16 *))v8)(
               v5,
               &FOLDERID_ApplicationShortcuts,
               a1);
      v10 = v9;
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)v5 + 8LL))(v5);
        v10 = 0;
        *a2 = v5;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v12);
    }
    else
    {
      v10 = -2147024882;
    }
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v14);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v10;
}

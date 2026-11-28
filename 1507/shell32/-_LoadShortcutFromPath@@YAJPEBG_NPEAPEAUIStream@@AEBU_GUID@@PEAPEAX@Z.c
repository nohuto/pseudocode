/*
 * XREFs of ?_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D49F4
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x180024440 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?_LoadFromDisk@CPackageInformation@@AEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803D450C (-_LoadFromDisk@CPackageInformation@@AEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z.c)
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4B2C (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4F44 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 *     ?_SetSecondaryTileUninstalledProp@CPackageInformation@@AEAAXPEBG_N@Z @ 0x1803D51F8 (-_SetSecondaryTileUninstalledProp@CPackageInformation@@AEAAXPEBG_N@Z.c)
 * Callees:
 *     ?_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z @ 0x18001E038 (-_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadShortcutFromPath(
        LPCWSTR pszFile,
        char a2,
        struct IStream **a3,
        const struct _GUID *a4,
        void **a5)
{
  DWORD v8; // ebx
  HRESULT Instance; // ebx
  struct IStream *v10; // rax
  IStream *ppstm; // [rsp+30h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  *a5 = 0LL;
  ppstm = 0LL;
  v8 = a2 == 0 ? 0x12 : 0;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
  Instance = _CreateStreamWithRetry(pszFile, v8, 0, &ppstm);
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_ShellLink,
                 0LL,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 (void **)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, IStream *))(**(_QWORD **)SecuritySet + 40LL))(
                   *(_QWORD *)SecuritySet,
                   ppstm);
      if ( Instance >= 0 )
      {
        Instance = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))SecuritySet)(
                     *(_QWORD *)SecuritySet,
                     a4,
                     a5);
        if ( Instance >= 0 )
        {
          if ( a3 )
          {
            v10 = ppstm;
            ppstm = 0LL;
            *a3 = v10;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
  return (unsigned int)Instance;
}

/*
 * XREFs of sub_180463C2C @ 0x180463C2C
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F77B0 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180461164 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     sub_1804634EC @ 0x1804634EC (sub_1804634EC.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18012B58C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ILGetHiddenStringAllocW @ 0x1801320C0 (ILGetHiddenStringAllocW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180463C2C(__int64 a1, const ITEMIDLIST *a2, char **a3, _DWORD *a4)
{
  int AppID; // esi
  const WCHAR *ExtensionW; // rax
  const WCHAR *v10; // rbx
  __int64 v11; // rdx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-30h] BYREF
  BOOL v15[2]; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  AppID = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( AppID >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x10000LL, &v16) >= 0
      && (v16 & 0x10000) != 0 )
    {
      AppID = (*(__int64 (__fastcall **)(__int64, void *, char **))(*(_QWORD *)a1 + 24LL))(a1, ppv, a3);
    }
    if ( AppID >= 0 && !*a3 )
    {
      *(_QWORD *)v15 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v15);
      if ( (**(int (__fastcall ***)(void *, GUID *, BOOL *))ppv)(ppv, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v15) >= 0 )
        (*(void (__fastcall **)(_QWORD, const PROPERTYKEY *, char **))(**(_QWORD **)v15 + 136LL))(
          *(_QWORD *)v15,
          &PKEY_AppUserModel_ID,
          a3);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v15);
      if ( !*a3 )
      {
        AppID = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  2147844096LL,
                  &pszPath);
        if ( AppID < 0 )
          goto LABEL_23;
        ExtensionW = PathFindExtensionW(pszPath);
        v10 = ExtensionW;
        if ( !ExtensionW || StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v10, L".MSC") )
        {
          AppID = -2147467259;
        }
        else if ( (unsigned int)ILGetHiddenStringAllocW(a2, v11, (void **)a3) )
        {
          if ( a4 )
            *a4 = 1;
          AppID = 0;
        }
        else
        {
          AppID = GenerateAppID((unsigned __int16 *)pszPath, 0LL, 0LL, a3);
        }
        CoTaskMemFree((LPVOID)pszPath);
        if ( AppID < 0 )
        {
LABEL_23:
          *(_QWORD *)v15 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v15);
          if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)v15) >= 0
            && (*(int (__fastcall **)(_QWORD, const ITEMIDLIST *))(**(_QWORD **)v15 + 40LL))(*(_QWORD *)v15, a2) >= 0
            && (*(int (__fastcall **)(__int64, _QWORD, void *, char **))(*(_QWORD *)a1 + 32LL))(
                 a1,
                 *(_QWORD *)v15,
                 ppv,
                 a3) >= 0 )
          {
            AppID = 0;
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v15);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)AppID;
}

/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@@Z @ 0x180167BC4
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18015DBB0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@@Z @ 0x18016A0E0 (-IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18000D91A (CoTaskMemFree_0.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x180167AE4 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180167E28 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     GetIdentityItemName @ 0x1801EC0A0 (GetIdentityItemName.c)
 *     GetTopLevelNamespaceItem @ 0x1801EC12C (GetTopLevelNamespaceItem.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2)
{
  char v3; // si
  bool v4; // r8
  unsigned __int16 *v5; // rdx
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rax
  BOOL IsNetworkPathW; // ebx
  const char *v12; // [rsp+28h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  LPCWSTR pszPath[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v17; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  pszPath[1] = (LPCWSTR)-2LL;
  v3 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( (int)GetTopLevelNamespaceItem(a2, &v14) >= 0
    && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v14 + 112LL))(
         v14,
         &PKEY_NamespaceCLSID,
         &v16) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v4 = ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0;
    v5 = v17;
    v6 = (char *)(v16 - *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1);
    if ( v16 == *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1 )
      v6 = (char *)v17 - *(_QWORD *)CLSID_UsersLibrariesFolder.Data4;
    if ( v6 )
    {
      v7 = (char *)(v16 - *(_QWORD *)&CLSID_OtherUsersFolder.Data1);
      if ( v16 == *(_QWORD *)&CLSID_OtherUsersFolder.Data1 )
        v7 = (char *)v17 - *(_QWORD *)CLSID_OtherUsersFolder.Data4;
      if ( !v7 )
        goto LABEL_22;
      v8 = (char *)(v16 - *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1);
      if ( v16 == *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1 )
        v8 = (char *)v17 - *(_QWORD *)CLSID_NetworkExplorerFolder.Data4;
      if ( !v8 )
        goto LABEL_22;
      if ( !v4 )
        goto LABEL_21;
      v9 = (char *)(v16 - *(_QWORD *)&CLSID_MyComputer.Data1);
      if ( v16 == *(_QWORD *)&CLSID_MyComputer.Data1 )
        v9 = (char *)v17 - *(_QWORD *)CLSID_MyComputer.Data4;
      if ( v9 && !SystemSettings::Personalization::IsCloudBrandNameFolder((LPCWSTR)pv, v17) )
      {
LABEL_21:
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x397,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\slideshowcommon.cpp",
          (const char *)0x80004001LL,
          (int)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
          v12);
        goto LABEL_22;
      }
      if ( (int)GetIdentityItemName(a2, v5, pszPath) >= 0 )
      {
        IsNetworkPathW = PathIsNetworkPathW(pszPath[0]);
        CoTaskMemFree_0((LPVOID)pszPath[0]);
        if ( IsNetworkPathW )
          goto LABEL_22;
      }
    }
    v3 = 1;
LABEL_22:
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v3;
}

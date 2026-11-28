/*
 * XREFs of ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801E7F8C
 * Callers:
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z @ 0x1801E5D6C (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG1@Z.c)
 * Callees:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800218B8 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180021ED0 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801E39E0 (-CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     ?GetAbsoluteIdList@wil@@YA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1801E4298 (-GetAbsoluteIdList@wil@@YA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 *     ?_Destroy@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@IEAAXPEAV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@0@Z @ 0x1801E72D4 (-_Destroy@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V-$allocator@V-.c)
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801E7C7C (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180518118 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Storage::IStorageFolder *a2,
        const unsigned __int16 *a3)
{
  int ValidatedStorageItem; // eax
  int v7; // eax
  int ShellItemFromStorageItem; // eax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  int Related; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  LPCITEMIDLIST v17; // rcx
  HRESULT v18; // eax
  wil *v19; // rcx
  __int64 result; // rax
  int v21; // [rsp+20h] [rbp-68h]
  int v22; // [rsp+20h] [rbp-68h]
  int v23; // [rsp+20h] [rbp-68h]
  struct IShellItem *v24; // [rsp+30h] [rbp-58h] BYREF
  struct IShellItem *v25; // [rsp+38h] [rbp-50h] BYREF
  __int64 v26; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST *apidl[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v28; // [rsp+58h] [rbp-30h]
  LPCITEMIDLIST pidlFolder; // [rsp+60h] [rbp-28h] BYREF
  __int64 v30; // [rsp+68h] [rbp-20h] BYREF
  signed __int64 v31; // [rsp+70h] [rbp-18h]
  __int64 v32; // [rsp+78h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v34; // [rsp+A8h] [rbp+20h] BYREF

  v32 = -2LL;
  try
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, a3, &v26);
    if ( ValidatedStorageItem < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x502,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ValidatedStorageItem,
        v21);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v26 + 120LL))(v26, 2LL, &v34);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x504,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v7,
        v21);
    if ( !(_BYTE)v34 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x508,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070057LL,
        v21);
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    ShellItemFromStorageItem = GetShellItemFromStorageItem(v26, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v25);
    if ( ShellItemFromStorageItem < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x50C,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ShellItemFromStorageItem,
        v21);
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Related = _GetRelatedItem<IIdentityName>((_DWORD)v25, v9, v10, v11, (__int64)&v24);
    if ( Related < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x510,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)Related,
        v22);
    v13 = CopyAllHiddenData(v25, v24);
    if ( v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x511,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v13,
        v22);
    v30 = 0LL;
    v14 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v30, v24, 8u);
    if ( v14 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x514,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v14,
        v22);
    v15 = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    if ( v15 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x516,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v15,
        v22);
    CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch((__int64)this, apidl, (__int64)a3);
    if ( apidl[0] == apidl[1] )
    {
      v16 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
              (IUnknown **)this,
              v24,
              0LL,
              0LL,
              0LL,
              0LL);
      v17 = (LPCITEMIDLIST)retaddr;
      if ( v16 >= 0 )
      {
LABEL_25:
        if ( apidl[0] )
        {
          std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::_Destroy(
            (__int64)v17,
            (LPVOID *)apidl[0],
            (LPVOID *)apidl[1]);
          operator delete(apidl[0]);
          *(_OWORD *)apidl = 0LL;
          v28 = 0LL;
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        return 0LL;
      }
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x51A,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v16,
        v23);
    }
    wil::GetAbsoluteIdList(&pidlFolder);
    v31 = apidl[1] - apidl[0];
    v18 = SHOpenFolderAndSelectItems(pidlFolder, v31, apidl[0], 0);
    if ( v18 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x520,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v18,
        v22);
    v17 = pidlFolder;
    if ( pidlFolder )
      CoTaskMemFree((LPVOID)pidlFolder);
    goto LABEL_25;
  }
  catch ( ... )
  {
    v34 = wil::ResultFromCaughtException(v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1315LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)v34);
    return v34;
  }
  return result;
}

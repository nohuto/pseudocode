/*
 * XREFs of ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801515D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x18011D544 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180151780 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDrivesViewCallback::ShouldShow(
        CDrivesViewCallback *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  void *v7; // rcx
  int ShouldAllowAccessToFolder; // eax
  bool v10; // [rsp+30h] [rbp-39h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-31h] BYREF
  struct _GUID v12; // [rsp+40h] [rbp-29h] BYREF
  WCHAR pszValue[40]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( (unsigned int)SHWindowsPolicy(&POLID_NoMyComputerIcon) )
    return 1LL;
  ppvItem = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    v12 = 0LL;
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, struct _GUID *))(*(_QWORD *)ppvItem + 112LL))(
           ppvItem,
           &PKEY_NamespaceCLSID,
           &v12) >= 0 )
    {
      SHStringFromGUIDW(&v12, pszValue, 39LL);
      if ( SHRegGetBoolValueFromHKCUHKLM(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideMyComputerIcons",
             pszValue,
             0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
        return 1LL;
      }
    }
    v10 = 0;
    if ( CKnownFoldersFilter::ShouldShowInstanceFolder((CDrivesViewCallback *)((char *)this + 24), &v12, &v10) >= 0
      && !v10 )
    {
LABEL_6:
      v7 = ppvItem;
      if ( ppvItem )
      {
        ppvItem = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      return 1LL;
    }
  }
  v10 = 0;
  ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
                                (CDrivesViewCallback *)((char *)this + 40),
                                (struct IShellItem *)ppvItem,
                                0,
                                &v10);
  if ( ShouldAllowAccessToFolder >= 0 )
  {
    if ( !v10 )
      goto LABEL_6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToFolder);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
  return 0LL;
}

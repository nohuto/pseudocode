/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18001A120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$IsSubclassOf@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1805D6BA8 (--$IsSubclassOf@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1805D6E3C (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        IUnknown **this,
        __int64 a2)
{
  DirectUI::Element *v3; // rsi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  Microsoft::Windows::FileExplorer::Banners::Banner *v6; // r14
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *v10; // rdi
  int v11; // eax
  int updated; // eax
  int v13; // edx
  struct IShellFolder *v14; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v3 = (DirectUI::Element *)(this - 28);
  v4 = StrToID(L"Banner", a2);
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  v6 = Descendent;
  if ( !Descendent || !(unsigned int)IsSubclassOf<Microsoft::Windows::FileExplorer::Banners::Banner>(Descendent) )
    return 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&ppvOut);
  v8 = IUnknown_QueryService(*(this - 2), &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    v10 = ppvOut;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
    v11 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)v10 + 40LL))(
            v10,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v14);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x9D,
        (unsigned int)"shell\\shell32\\banners\\banner.cpp",
        (const char *)(unsigned int)v11,
        (int)v14);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
      goto LABEL_8;
    }
    updated = Microsoft::Windows::FileExplorer::Banners::Banner::UpdateLocation(v6, v14);
    v13 = -3;
    if ( updated >= 0 )
      v13 = 1;
    DirectUI::Element::SetLayoutPos(v3, v13);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&ppvOut);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x9A,
    (unsigned int)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)v8,
    (int)v14);
LABEL_8:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&ppvOut);
  return v9;
}

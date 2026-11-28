/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800FEC10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x1800FE40C (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 *     ?IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NXZ @ 0x1800FEFC8 (-IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NXZ.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x1800FF044 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x1800FF07C (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x1800FF324 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1800FF34C (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x1800FF610 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z @ 0x1801EB3B8 (-SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x180234480 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x180278420 (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  DirectUI::Element *v2; // r14
  DirectUI::Element *Parent; // rax
  const unsigned __int16 *v4; // rdx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v8; // rcx
  HRESULT v10; // eax
  unsigned int BannerDataForFolder; // ebx
  void *v12; // rdi
  __int64 (__fastcall *v13)(void *, GUID *, struct IShellFolder **); // rbx
  int v14; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // rax
  __int64 v16; // rcx
  struct IShellFolder *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v22; // rdi
  int v23; // eax
  int v24; // eax
  __int64 BannerId; // rax
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rbx
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v31; // [rsp+28h] [rbp-28h] BYREF
  struct IShellFolder *v32; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v33; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v34; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232);
  DirectUI::Element::SetLayoutPos(
    (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232),
    -3);
  if ( !*((_BYTE *)this + 44) )
  {
    Parent = DirectUI::Element::GetParent(v2);
    if ( Parent )
    {
      DirectUI::Element::AddListener(
        Parent,
        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v2 != 0LL)));
      *((_BYTE *)this + 44) = 1;
    }
  }
  v4 = 0LL;
  if ( *((_DWORD *)this + 12) == 1 )
  {
    v4 = L"BannerV1";
  }
  else if ( *((_DWORD *)this + 12) == 2 )
  {
    v4 = L"BannerKFM";
  }
  v5 = StrToID(v4);
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  v7 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
  if ( v7 )
    Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v7, 2u);
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v8);
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerSettings::IsBannersEnabled((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings) )
  {
    LODWORD(v31) = 1;
    BannerTelemetry::BannerSuppressed<unsigned int>(&v31);
    return 2147943660LL;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v10 = IUnknown_QueryService(
          *((IUnknown **)this - 2),
          &IID_IFolderView,
          &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
          &ppvOut);
  BannerDataForFolder = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)v10);
    v19 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return BannerDataForFolder;
  }
  v32 = 0LL;
  v12 = ppvOut;
  v13 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v14 = v13(v12, &GUID_000214e6_0000_0000_c000_000000000046, &v32);
  BannerDataForFolder = v14;
  if ( v14 < 0 )
  {
    v20 = (unsigned int)v14;
    v21 = 140LL;
  }
  else
  {
    v31 = 0LL;
    Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
    if ( Instance )
    {
      BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                              Instance,
                              v32,
                              &v31);
      if ( (BannerDataForFolder & 0x80000000) != 0 )
      {
        v17 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v17->lpVtbl->Release)(v17);
        }
        v18 = ppvOut;
        if ( ppvOut )
        {
          ppvOut = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
        }
        return BannerDataForFolder;
      }
      v22 = v31;
      if ( *(_DWORD *)v31 == *((_DWORD *)this + 12) )
        goto LABEL_40;
      v23 = DirectUI::Element::RemoveAll(v2);
      BannerDataForFolder = v23;
      if ( v23 >= 0 )
      {
        *((_DWORD *)this + 12) = 0;
        v24 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(v2, *(unsigned int *)v22);
        if ( v24 < 0 )
        {
          BannerDataForFolder = v24;
          goto LABEL_31;
        }
LABEL_40:
        BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(
                     v16,
                     *((unsigned int *)this + 12));
        v26 = StrToID(BannerId);
        v27 = DirectUI::Element::FindDescendent(v2, v26);
        v28 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(v27);
        v29 = v28;
        if ( v28 )
        {
          (*(void (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData **))(*(_QWORD *)v28 + 384LL))(
            v28,
            &v31);
          if ( !*(_QWORD *)((char *)this + 36)
            || *((_DWORD *)this + 9) >= (int)v31 && *((_DWORD *)this + 10) >= SHIDWORD(v31) )
          {
            v33 = v2;
            v34 = 0;
            DirectUI::Element::StartDefer(v2, &v34);
            if ( (*(int (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData *))(*(_QWORD *)v29 + 376LL))(
                   v29,
                   v22) >= 0 )
              Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(v2, 1);
            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v33);
          }
        }
        BannerDataForFolder = 0;
        goto LABEL_31;
      }
      v20 = (unsigned int)v23;
      v21 = 151LL;
    }
    else
    {
      BannerDataForFolder = -2147024882;
      v20 = 2147942414LL;
      v21 = 145LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (int)"shell\\shell32\\banners\\bannercontainer.cpp",
    (const char *)v20);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return BannerDataForFolder;
}

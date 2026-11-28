/*
 * XREFs of ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18015ACA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1800AD958 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1800ADF98 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800AE24C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x1800C7A18 (--1ValueRef@@QEAA@XZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  LONG right; // r15d
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *Root; // rax
  __int64 v13; // rbx
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  bool v18; // bl
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  int v23; // eax
  int v24; // [rsp+30h] [rbp-38h] BYREF
  int v25[2]; // [rsp+38h] [rbp-30h] BYREF
  struct DirectUI::Value *v26; // [rsp+40h] [rbp-28h] BYREF
  Microsoft::Windows::FileExplorer::Banners::BannerV1 *v27; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  if ( a2 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    right = 0;
    v10 = StrToID(L"BannerDescription");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    if ( Descendent )
    {
      *(_QWORD *)v25 = DirectUI::Element::GetValue(
                         Descendent,
                         (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
                         2,
                         0LL);
      right = DirectUI::Value::GetRect(*(DirectUI::Value **)v25)->right;
      ValueRef::~ValueRef((DirectUI::Value **)v25);
    }
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *, Microsoft::Windows::FileExplorer::Banners::BannerV1 **))(*(_QWORD *)this + 384LL))(
      this,
      &v27);
    Root = DirectUI::Element::GetRoot(this);
    v13 = element_cast<DirectUI::HWNDElement>((__int64)Root);
    v25[0] = 146;
    v14 = DirectUI::Element::GetRoot(this);
    v15 = element_cast<DirectUI::HWNDElement>((__int64)v14);
    v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
    SHLogicalToPhysicalDPI(v16, v25, 0LL);
    v24 = 24;
    v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 360LL))(v13);
    SHLogicalToPhysicalDPI(v17, &v24, 0LL);
    LODWORD(v13) = (_DWORD)v27 + v25[0] + v24 - right;
    v26 = 0LL;
    v18 = DirectUI::Element::GetExtent(this, &v26)->cx >= (int)v13;
    v19 = StrToID(L"BannerBackground");
    v20 = DirectUI::Element::FindDescendent(this, v19);
    if ( v20 )
      DirectUI::Element::SetVisible(v20, v18);
    ValueRef::~ValueRef(&v26);
  }
  else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::ScaleFactorProp()
         && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v27 = this;
    v28 = 0;
    DirectUI::Element::StartDefer(this, &v28);
    Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages((Microsoft::Windows::FileExplorer::Banners::BannerData **)this);
    v21 = StrToID(L"BannerDescription");
    v22 = DirectUI::Element::FindDescendent(this, v21);
    if ( v22 )
    {
      v23 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v22);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x40,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v23);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v27);
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}

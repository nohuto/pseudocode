/*
 * XREFs of ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  __int64 *Extent; // rax
  __int64 v7; // rcx
  const unsigned __int16 *BannerId; // rax
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
  {
    v12 = 0LL;
    Extent = (__int64 *)DirectUI::Element::GetExtent((__int64)a2, (__int64)&v12);
    v7 = *Extent;
    *(_QWORD *)((char *)this + 28) = *Extent;
    BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v7, *((_DWORD *)this + 10));
    v9 = StrToID((__int64)BannerId);
    Descendent = DirectUI::Element::FindDescendent((__int64)this - 240, v9);
    v11 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
    if ( *(_QWORD *)((char *)this + 28) && v11 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        v11,
        *(struct tagSIZE *)((char *)this + 28));
    }
    if ( v12 )
    {
      DirectUI::Value::Release(v12);
    }
  }
}

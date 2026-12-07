/*
 * XREFs of ?Create@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z
 * Callers:
 *     ?GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@7@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Init@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::Create(
        struct DirectUI::Element *a1,
        struct DirectUI::InvokeHelper *a2,
        DirectUI::ElementProvider **a3)
{
  DirectUI::ElementProvider *v6; // rax
  DirectUI::ElementProvider *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::ElementProvider *)wil::details::heap_allocator::allocate(0x118uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ElementProvider::ElementProvider((__int64)v6);
    *(_QWORD *)v7 = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
    *((_QWORD *)v7 + 2) = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple2'};
    *((_QWORD *)v7 + 3) = &BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
    *((_QWORD *)v7 + 4) = &BannerAccProvider::`vftable'{for `IRawElementProviderAdviseEvents'};
    v8 = BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::Init(v7, a1, a2);
    if ( v8 < 0 )
    {
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v7 + 2) + 16LL))((_QWORD *)v7 + 2);
    }
    else
    {
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}

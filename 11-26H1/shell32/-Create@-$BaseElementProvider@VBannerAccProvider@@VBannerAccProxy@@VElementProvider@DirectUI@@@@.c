/*
 * XREFs of ?Create@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z @ 0x18059324C
 * Callers:
 *     ?GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@7@@Z @ 0x180593550 (-GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Init@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z @ 0x1804B4490 (-Init@-$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    DirectUI::ElementProvider::ElementProvider(v6);
    *(_QWORD *)v7 = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
    *((_QWORD *)v7 + 2) = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple2'};
    *((_QWORD *)v7 + 3) = &BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
    *((_QWORD *)v7 + 4) = &BannerAccProvider::`vftable'{for `IRawElementProviderAdviseEvents'};
    v8 = BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::Init(v7, a1, a2);
    if ( v8 < 0 )
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v7 + 2) + 16LL))((_QWORD *)v7 + 2);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}

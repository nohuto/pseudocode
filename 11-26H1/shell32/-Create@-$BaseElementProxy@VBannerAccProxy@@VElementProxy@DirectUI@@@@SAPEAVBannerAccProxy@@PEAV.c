/*
 * XREFs of ?Create@?$BaseElementProxy@VBannerAccProxy@@VElementProxy@DirectUI@@@@SAPEAVBannerAccProxy@@PEAVElement@DirectUI@@@Z @ 0x180593300
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Init@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1804B44B0 (-Init@-$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAXPEAVElement@D.c)
 */

DirectUI::ElementProxy *__fastcall BaseElementProxy<BannerAccProxy,DirectUI::ElementProxy>::Create(
        struct DirectUI::Element *a1)
{
  DirectUI::ElementProxy *v2; // rax
  DirectUI::ElementProxy *v3; // rbx

  v2 = (DirectUI::ElementProxy *)wil::details::heap_allocator::allocate(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ElementProxy::ElementProxy(v2);
    *(_QWORD *)v3 = &BannerAccProxy::`vftable';
    BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::Init(v3, a1);
  }
  return v3;
}

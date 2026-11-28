/*
 * XREFs of ?Create@?$BaseProviderProxy@VUIDisplayModeButtonExpandCollapseProxy@@@@SAPEAVUIDisplayModeButtonExpandCollapseProxy@@PEAVElement@DirectUI@@@Z @ 0x1804B3890
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DirectUI::ProviderProxy *__fastcall BaseProviderProxy<UIDisplayModeButtonExpandCollapseProxy>::Create(
        struct DirectUI::Element *a1)
{
  DirectUI::ProviderProxy *v2; // rax
  DirectUI::ProviderProxy *v3; // rbx

  v2 = (DirectUI::ProviderProxy *)wil::details::heap_allocator::allocate(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ProviderProxy::ProviderProxy(v2);
    *(_QWORD *)v3 = &UIDisplayModeButtonExpandCollapseProxy::`vftable';
    DirectUI::ProviderProxy::Init(v3, a1);
  }
  return v3;
}

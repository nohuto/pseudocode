/*
 * XREFs of ?Create@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAPEAVUIDisplayModeButtonProxy@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Init@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAXPEAVElement@DirectUI@@@Z
 */

DirectUI::ElementProxy *__fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::Create(
        struct DirectUI::Element *a1)
{
  DirectUI::ElementProxy *v2; // rax
  DirectUI::ElementProxy *v3; // rbx

  v2 = (DirectUI::ElementProxy *)wil::details::heap_allocator::allocate(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ElementProxy::ElementProxy((__int64)v2);
    *(_QWORD *)v3 = &UIDisplayModeButtonProxy::`vftable';
    BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::Init(v3, a1);
  }
  return v3;
}

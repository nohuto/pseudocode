/*
 * XREFs of ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z @ 0x180546CB0
 * Callers:
 *     ?Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z @ 0x180439390 (-Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x1804921B0 (-Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

struct DirectUI::Element *__fastcall DUI_GetElementChild(struct DirectUI::Element *a1)
{
  __int64 v1; // rbx
  __int64 Children; // rax
  __int64 *v3; // rbx
  DirectUI::Value *v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0LL;
  v5 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v5);
  if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v3 = *(__int64 **)(Children + 8);
    else
      v3 = (__int64 *)(Children + 8);
    v1 = *v3;
  }
  CValuePtr::Release(&v5);
  return (struct DirectUI::Element *)v1;
}

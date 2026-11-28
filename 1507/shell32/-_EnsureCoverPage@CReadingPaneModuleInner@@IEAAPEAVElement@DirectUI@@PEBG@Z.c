/*
 * XREFs of ?_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z @ 0x180023C94
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x180023B70 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

struct DirectUI::Element *__fastcall CReadingPaneModuleInner::_EnsureCoverPage(
        struct DirectUI::Element **this,
        const unsigned __int16 *a2)
{
  unsigned __int16 v4; // bx
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *result; // rax
  struct DirectUI::Element *v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrToID(a2, a2);
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
  result = DirectUI::Element::FindDescendent(Root, v4);
  v7 = result;
  if ( !result )
  {
    DirectUI::Element::Create(0, this[33], 0LL, &v7);
    result = v7;
    if ( v7 )
    {
      if ( (int)DirectUI::Element::Add(this[33], v7) < 0 )
      {
        DirectUI::Element::Destroy(v7, 1);
        return 0LL;
      }
      else
      {
        DirectUI::Element::SetContentAlign(v7, 13);
        DirectUI::Element::SetID(v7, a2);
        return v7;
      }
    }
  }
  return result;
}

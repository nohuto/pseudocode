/*
 * XREFs of ?PrepareLocationTitle@CNavigationBar@@UEAAJPEBG@Z @ 0x180441830
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$Picker_ParserCreateElement@VElement@DirectUI@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV01@@Z @ 0x18042FBD8 (--$Picker_ParserCreateElement@VElement@DirectUI@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV01@@.c)
 *     ?_UpdateScopeAccNameForLocation@CNavigationBar@@AEAAJPEBG@Z @ 0x1804426A4 (-_UpdateScopeAccNameForLocation@CNavigationBar@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CNavigationBar::PrepareLocationTitle(CNavigationBar *this, const unsigned __int16 *a2)
{
  struct DirectUI::Element *v2; // r8
  int v5; // ebx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v9; // [rsp+40h] [rbp+8h]

  v2 = (struct DirectUI::Element *)*((_QWORD *)this + 17);
  if ( !v2 )
    return (unsigned int)-2147467259;
  v5 = Picker_ParserCreateElement<DirectUI::Element>(L"locationtitle", (__int64)a2, v2);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = DirectUI::Element::SetClass(v9, (&off_18069D960)[*((int *)this + 9)]);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::SetContentString(v9, a2);
    if ( v5 >= 0 )
    {
      v5 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 160, v9);
      if ( v5 >= 0 )
      {
        v5 = DirectUI::Element::Add(*((DirectUI::Element **)this + 17), *((struct DirectUI::Element **)this + 21));
        if ( v5 >= 0 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 21));
          AddLayeredRef(DisplayNode);
          return (unsigned int)CNavigationBar::_UpdateScopeAccNameForLocation((CNavigationBar *)((char *)this - 24), a2);
        }
      }
    }
  }
  DirectUI::Element::Destroy(v9, 1);
  v7 = (DirectUI::Element *)*((_QWORD *)this + 19);
  if ( v7 )
    v5 = DirectUI::Element::SetContentString(v7, a2);
  if ( v5 >= 0 )
    return (unsigned int)CNavigationBar::_UpdateScopeAccNameForLocation((CNavigationBar *)((char *)this - 24), a2);
  return (unsigned int)v5;
}

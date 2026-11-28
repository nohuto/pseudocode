/*
 * XREFs of ?SetInUNCMode@CNavigationBar@@UEAAJ_N@Z @ 0x1804419C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateUpButton@CNavigationBar@@AEAAXXZ @ 0x180442774 (-_UpdateUpButton@CNavigationBar@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNavigationBar::SetInUNCMode(CNavigationBar *this, char a2)
{
  DirectUI::Element *v4; // rcx
  int v5; // ebx
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v4 = (DirectUI::Element *)*((_QWORD *)this + 23);
  if ( v4 )
  {
    v7 = v4;
    v8[0] = 0;
    DirectUI::Element::StartDefer(v4, v8);
    v5 = DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 31), a2 == 0);
    if ( v5 >= 0 )
    {
      v5 = DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 29), a2 == 0);
      if ( v5 >= 0 )
      {
        if ( a2 )
          v5 = DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 27), 0);
        else
          CNavigationBar::_UpdateUpButton((CNavigationBar *)((char *)this - 24));
      }
    }
    if ( v8[0] )
    {
      DirectUI::Element::EndDefer(v7, v8[0]);
      v8[0] = 0;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}

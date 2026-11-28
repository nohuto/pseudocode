/*
 * XREFs of ?_UpdateCommandBarVisibility@CNavigationBar@@AEAAJXZ @ 0x180442608
 * Callers:
 *     ?SetLocation@CNavigationBar@@UEAAJPEAUIShellItem@@@Z @ 0x180441AA0 (-SetLocation@CNavigationBar@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$_Callback@UINavigationBarCallback@@@CObjectWithControllerCallback@@IEAAJP8INavigationBarCallback@@EAAJXZ@Z @ 0x180440A84 (--$_Callback@UINavigationBarCallback@@@CObjectWithControllerCallback@@IEAAJP8INavigationBarCallb.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNavigationBar::_UpdateCommandBarVisibility(CNavigationBar *this)
{
  DirectUI::Element *v2; // rcx
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // edx
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    v7 = v2;
    v8[0] = 0;
    DirectUI::Element::StartDefer(v2, v8);
    v4 = CObjectWithControllerCallback::_Callback<INavigationBarCallback>(
           (__int64)this,
           (__int64 (__fastcall *)(__int64)) IVirtualDesktopNotification::`vcall'{40,{flat}});
    v5 = 1;
    if ( v4 )
      v5 = -3;
    v3 = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 26), v5);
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
  return v3;
}

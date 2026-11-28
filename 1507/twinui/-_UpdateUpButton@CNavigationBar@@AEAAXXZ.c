/*
 * XREFs of ?_UpdateUpButton@CNavigationBar@@AEAAXXZ @ 0x180442774
 * Callers:
 *     ?SetEnabled@CNavigationBar@@UEAAJ_N@Z @ 0x180441960 (-SetEnabled@CNavigationBar@@UEAAJ_N@Z.c)
 *     ?SetInUNCMode@CNavigationBar@@UEAAJ_N@Z @ 0x1804419C0 (-SetInUNCMode@CNavigationBar@@UEAAJ_N@Z.c)
 *     ?SetLocation@CNavigationBar@@UEAAJPEAUIShellItem@@@Z @ 0x180441AA0 (-SetLocation@CNavigationBar@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_Callback@UINavigationBarCallback@@@CObjectWithControllerCallback@@IEAAJP8INavigationBarCallback@@EAAJXZ@Z @ 0x180440A84 (--$_Callback@UINavigationBarCallback@@@CObjectWithControllerCallback@@IEAAJP8INavigationBarCallb.c)
 *     ?_IsCommandBarVisible@CNavigationBar@@AEAA_NXZ @ 0x1804425DC (-_IsCommandBarVisible@CNavigationBar@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNavigationBar::_UpdateUpButton(CNavigationBar *this)
{
  DirectUI::Element *v2; // rcx
  bool v3; // dl
  DirectUI::Element *v4; // [rsp+28h] [rbp-20h]
  unsigned int v5[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 30) && CNavigationBar::_IsCommandBarVisible(this) )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)this + 26);
    v4 = v2;
    v5[0] = 0;
    DirectUI::Element::StartDefer(v2, v5);
    if ( !DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 26))
      || (unsigned int)CObjectWithControllerCallback::_Callback<INavigationBarCallback>(
                         (__int64)this,
                         (__int64 (__fastcall *)(__int64)) IVirtualDesktopNotification::`vcall'{32,{flat}}) )
    {
      if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 30)) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 168LL))(*((_QWORD *)this + 34));
      v3 = 0;
    }
    else
    {
      v3 = 1;
    }
    DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 30), v3);
    if ( v5[0] )
      DirectUI::Element::EndDefer(v4, v5[0]);
  }
}

/*
 * XREFs of ?_EnableWakeButton@COfflineMachinePage@@AEAAX_N@Z @ 0x1803EC0C0
 * Callers:
 *     ?_WakeComputer@COfflineMachinePage@@AEAAXXZ @ 0x1803EC5E0 (-_WakeComputer@COfflineMachinePage@@AEAAXXZ.c)
 *     ?v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803EC7F0 (-v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall COfflineMachinePage::_EnableWakeButton(COfflineMachinePage *this, _BOOL8 a2)
{
  bool v3; // di
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  WCHAR Buffer[56]; // [rsp+20h] [rbp-88h] BYREF

  v3 = a2;
  v4 = StrToID(L"WakeMachineButton", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    if ( LoadStringW(g_hinst, v3 ? 35191 : 35205, Buffer, 50) )
    {
      DirectUI::Element::SetContentString(Descendent, Buffer);
      DirectUI::Element::SetEnabled(Descendent, v3);
    }
  }
}

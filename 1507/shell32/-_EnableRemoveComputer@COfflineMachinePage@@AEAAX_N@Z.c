/*
 * XREFs of ?_EnableRemoveComputer@COfflineMachinePage@@AEAAX_N@Z @ 0x1803EC028
 * Callers:
 *     ?_RemoveComputer@COfflineMachinePage@@AEAAXXZ @ 0x1803EC244 (-_RemoveComputer@COfflineMachinePage@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall COfflineMachinePage::_EnableRemoveComputer(COfflineMachinePage *this, __int64 a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = StrToID(L"removepcLink", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    if ( LoadStringW(g_hinst, 0x8986u, Buffer, 260) )
    {
      DirectUI::Element::SetContentString(Descendent, Buffer);
      DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
}

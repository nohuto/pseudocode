/*
 * XREFs of ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180272448
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274CE4 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::InitializeFocus(CImmersiveOpenWithUI *this)
{
  __int64 v1; // rsi
  __int64 v3; // rdi

  v1 = *((_QWORD *)this + 21);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*((_QWORD *)this + 21));
    v3 = *((_QWORD *)this + 24);
  }
  else
  {
    DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 24), 0);
    v3 = *((_QWORD *)this + 10);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
}

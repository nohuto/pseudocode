/*
 * XREFs of ?SetInitialFocus@FlowUIBase@@UEAAXXZ @ 0x180489040
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall FlowUIBase::SetInitialFocus(FlowUIBase *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 45);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*((_QWORD *)this + 45));
    *((_QWORD *)this + 45) = 0LL;
    *((_BYTE *)this + 324) = 1;
  }
  else
  {
    DirectUI::Element::SetActive(this, 2);
    (*(void (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 168LL))(this);
  }
}

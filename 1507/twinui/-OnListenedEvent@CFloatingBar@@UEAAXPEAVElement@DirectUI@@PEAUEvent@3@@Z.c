/*
 * XREFs of ?OnListenedEvent@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431EE0
 * Callers:
 *     ?OnListenedEvent@CFileUpdateActionBar@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431D60 (-OnListenedEvent@CFileUpdateActionBar@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804321B0 (-OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_ApplyBarSwitchOptions@CFloatingBar@@IEAAJPEAVElement@DirectUI@@W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804345E8 (-_ApplyBarSwitchOptions@CFloatingBar@@IEAAJPEAVElement@DirectUI@@W4BAR_SWITCH_OPTIONS@@@Z.c)
 *     ?_SwapAndForceDisplayBars@CFloatingBar@@IEAAJPEAVElement@DirectUI@@0@Z @ 0x1804376FC (-_SwapAndForceDisplayBars@CFloatingBar@@IEAAJPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall CFloatingBar::OnListenedEvent(
        CFloatingBar *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _QWORD *v5; // rsi
  struct DirectUI::Element *v6; // r8
  struct DirectUI::Element *v7; // rdx
  __int64 (*v8)(void); // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct DirectUI::Element **)this + 10) == a2 )
  {
    v5 = (_QWORD *)((char *)a3 + 8);
    if ( *((_QWORD *)a3 + 1) == UIFloatingElement::FadeOutAnimationComplete && !*((_DWORD *)a3 + 5) )
    {
      v6 = (struct DirectUI::Element *)*((_QWORD *)this + 16);
      if ( v6 )
      {
        v7 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
        if ( v7 )
        {
          if ( (int)CFloatingBar::_SwapAndForceDisplayBars(this, v7, v6) >= 0 )
            CFloatingBar::_ApplyBarSwitchOptions(this, *((_QWORD *)this + 16), *((unsigned int *)this + 38));
          CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 120);
          CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 136);
        }
      }
      goto LABEL_12;
    }
    v8 = (__int64 (*)(void))DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v8)
      || (v8 = DirectUI::HWNDElement::ImmersiveColorSchemeChange, operator==(v5, (__int64 (__fastcall **)(char *))&v8)) )
    {
      DirectUI::Element::SetBackgroundColor(*((DirectUI::Element **)this + 10), *((_DWORD *)this + 52));
LABEL_12:
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}

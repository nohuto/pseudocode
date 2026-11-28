/*
 * XREFs of ?_SetCustomizeAccName@CCommandBar@@AEAAJXZ @ 0x18010C860
 * Callers:
 *     ?_EnsureCustomizeButton@CCommandBar@@AEAAJXZ @ 0x18010D260 (-_EnsureCustomizeButton@CCommandBar@@AEAAJXZ.c)
 *     ?SetCustomizeButtonState@CCommandBar@@QEAAJW4CUSTOMIZE_BUTTON_STATE@@@Z @ 0x18010D590 (-SetCustomizeButtonState@CCommandBar@@QEAAJW4CUSTOMIZE_BUTTON_STATE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

int __fastcall CCommandBar::_SetCustomizeAccName(DirectUI::Element **this)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, (*((_DWORD *)this[36] + 99) != 4) + 4133, Buffer, 260) - 1) > 0x103 )
    return -2147024774;
  else
    return DirectUI::Element::SetAccName(this[36], (const unsigned __int16 *)Buffer);
}

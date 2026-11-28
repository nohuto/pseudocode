/*
 * XREFs of ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x180135B20
 * Callers:
 *     ?UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801359F0 (-UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x1800BE6D8 (-_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z.c)
 */

void __fastcall TouchpadGestureInputProvider::Shutdown(TouchpadGestureInputProvider *this)
{
  DestroyInteractionContext(*((_QWORD *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 0);
  DestroyWindow(*((HWND *)this + 3));
  *((_QWORD *)this + 3) = 0LL;
}

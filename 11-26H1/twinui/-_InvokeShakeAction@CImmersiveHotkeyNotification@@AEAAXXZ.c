/*
 * XREFs of ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ @ 0x180226DB8
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800CD430 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CImmersiveHotkeyNotification::_InvokeShakeAction(CImmersiveHotkeyNotification *this)
{
  HWND ForegroundWindow; // rax
  int v3; // [rsp+38h] [rbp+10h] BYREF

  ForegroundWindow = GetForegroundWindow();
  v3 = 0;
  if ( (unsigned int)GetWindowBand(ForegroundWindow, &v3) )
  {
    if ( v3 == 1 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 104LL))(
        *((_QWORD *)this + 23),
        0LL,
        13LL);
  }
}

/*
 * XREFs of ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ @ 0x18026F9B0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180064C80 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveHotkeyNotification::_InvokeShakeAction(CImmersiveHotkeyNotification *this)
{
  HWND ForegroundWindow; // rax
  int v3; // [rsp+38h] [rbp+10h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( (unsigned int)GetWindowBand(ForegroundWindow, &v3) )
  {
    if ( v3 == 1 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 19) + 112LL))(
        *((_QWORD *)this + 19),
        0LL,
        13LL);
  }
}

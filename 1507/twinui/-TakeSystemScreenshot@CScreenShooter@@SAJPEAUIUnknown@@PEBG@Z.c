/*
 * XREFs of ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x18056F2F8
 * Callers:
 *     ?OnSnap@CFeedbackUIController@@UEAAJXZ @ 0x18026B3B0 (-OnSnap@CFeedbackUIController@@UEAAJXZ.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026F4D4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18026F7E0 (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x18044D240 (-TakeScreenshot@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CScreenShooter::TakeSystemScreenshot(struct IUnknown *a1, const unsigned __int16 *a2)
{
  HWND DesktopWindow; // rax

  DesktopWindow = GetDesktopWindow();
  return CScreenShooter::TakeWindowScreenshot(DesktopWindow, a1, a2);
}

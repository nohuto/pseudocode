/*
 * XREFs of ?TakeSystemScreenshot@ScreenShooter@@UEAAJPEBGH@Z @ 0x1801256E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ScreenShooter::TakeSystemScreenshot(ScreenShooter *this, const unsigned __int16 *a2, int a3)
{
  HWND DesktopWindow; // rax

  DesktopWindow = GetDesktopWindow();
  return (*(__int64 (__fastcall **)(ScreenShooter *, HWND, const unsigned __int16 *, bool))(*(_QWORD *)this + 32LL))(
           this,
           DesktopWindow,
           a2,
           a3 != 0);
}

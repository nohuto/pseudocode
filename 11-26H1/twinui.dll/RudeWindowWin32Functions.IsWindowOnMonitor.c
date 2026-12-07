/*
 * XREFs of ?IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z
 */

char __fastcall RudeWindowWin32Functions::IsWindowOnMonitor(
        RudeWindowWin32Functions *this,
        HWND a2,
        struct IImmersiveMonitor *a3)
{
  return DesktopFullscreenHelpers::IsWindowOnMonitor(a2, (__int64 *)a3, a3);
}

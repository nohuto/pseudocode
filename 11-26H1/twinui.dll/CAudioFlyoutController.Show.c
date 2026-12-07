/*
 * XREFs of ?Show@CAudioFlyoutController@@UEAAJHK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z
 */

__int64 __fastcall CAudioFlyoutController::Show(
        CAudioFlyoutController *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  return CAudioFlyoutController::ShowInternal((CAudioFlyoutController *)((char *)this - 128), a2, a3, 0LL);
}

/*
 * XREFs of ??_ECAudioFlyoutController@@EEAAPEAXI@Z @ 0x1800BC908
 * Callers:
 *     ??_ECAudioFlyoutController@@GBI@EAAPEAXI@Z @ 0x180363840 (--_ECAudioFlyoutController@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x180363460 (--1CAudioFlyoutController@@EEAA@XZ.c)
 */

CAudioFlyoutController *__fastcall CAudioFlyoutController::`vector deleting destructor'(
        CAudioFlyoutController *this,
        char a2)
{
  CAudioFlyoutController::~CAudioFlyoutController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x110);
  return this;
}

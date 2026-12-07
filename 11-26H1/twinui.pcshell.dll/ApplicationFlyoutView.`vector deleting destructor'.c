/*
 * XREFs of ??_EApplicationFlyoutView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationFlyoutView@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ApplicationFlyoutView *__fastcall ApplicationFlyoutView::`vector deleting destructor'(
        ApplicationFlyoutView *this,
        char a2)
{
  ApplicationFlyoutView::~ApplicationFlyoutView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}

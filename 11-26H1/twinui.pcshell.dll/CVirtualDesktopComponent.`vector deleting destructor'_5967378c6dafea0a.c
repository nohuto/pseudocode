/*
 * XREFs of ??_ECVirtualDesktopComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECVirtualDesktopComponent@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CVirtualDesktopComponent@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CVirtualDesktopComponent *__fastcall CVirtualDesktopComponent::`vector deleting destructor'(
        CVirtualDesktopComponent *this,
        char a2)
{
  CVirtualDesktopComponent::~CVirtualDesktopComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x128);
  }
  return this;
}

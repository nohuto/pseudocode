/*
 * XREFs of ??_GTouchpadActionsComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETouchpadActionsComponent@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1TouchpadActionsComponent@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchpadActionsComponent *__fastcall TouchpadActionsComponent::`scalar deleting destructor'(
        TouchpadActionsComponent *this,
        char a2)
{
  TouchpadActionsComponent::~TouchpadActionsComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}

/*
 * XREFs of ??_GTouchpadActionsManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadActionsManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchpadActionsManager *__fastcall TouchpadActionsManager::`scalar deleting destructor'(
        TouchpadActionsManager *this,
        char a2)
{
  TouchpadActionsManager::~TouchpadActionsManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}

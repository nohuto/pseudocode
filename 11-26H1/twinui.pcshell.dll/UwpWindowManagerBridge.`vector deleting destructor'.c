/*
 * XREFs of ??_EUwpWindowManagerBridge@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UwpWindowManagerBridge@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

UwpWindowManagerBridge *__fastcall UwpWindowManagerBridge::`vector deleting destructor'(
        UwpWindowManagerBridge *this,
        char a2)
{
  UwpWindowManagerBridge::~UwpWindowManagerBridge(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x138);
  }
  return this;
}

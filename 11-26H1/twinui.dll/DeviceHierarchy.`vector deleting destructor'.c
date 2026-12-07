/*
 * XREFs of ??_EDeviceHierarchy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DeviceHierarchy@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DeviceHierarchy *__fastcall DeviceHierarchy::`vector deleting destructor'(DeviceHierarchy *this, char a2)
{
  DeviceHierarchy::~DeviceHierarchy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  }
  return this;
}

/*
 * XREFs of ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicePickerExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDevicePickerExperienceManager *__fastcall CDevicePickerExperienceManager::`vector deleting destructor'(
        CDevicePickerExperienceManager *this,
        char a2)
{
  CDevicePickerExperienceManager::~CDevicePickerExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x178);
  }
  return this;
}

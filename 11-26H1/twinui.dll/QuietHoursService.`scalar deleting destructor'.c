/*
 * XREFs of ??_GQuietHoursService@@UEAAPEAXI@Z
 * Callers:
 *     ??_EQuietHoursService@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1QuietHoursService@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

QuietHoursService *__fastcall QuietHoursService::`scalar deleting destructor'(QuietHoursService *this, char a2)
{
  QuietHoursService::~QuietHoursService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1C8);
  }
  return this;
}

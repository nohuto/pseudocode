/*
 * XREFs of ??_EKioskPositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_EKioskPositioner@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1KioskPositioner@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KioskPositioner *__fastcall KioskPositioner::`vector deleting destructor'(KioskPositioner *this, char a2)
{
  KioskPositioner::~KioskPositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x2A8);
  }
  return this;
}

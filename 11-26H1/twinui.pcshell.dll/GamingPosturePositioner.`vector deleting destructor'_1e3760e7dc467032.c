/*
 * XREFs of ??_EGamingPosturePositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_EGamingPosturePositioner@@WGI@EAAPEAXI@Z
 * Callees:
 *     ??1GamingPosturePositioner@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

GamingPosturePositioner *__fastcall GamingPosturePositioner::`vector deleting destructor'(
        GamingPosturePositioner *this,
        char a2)
{
  GamingPosturePositioner::~GamingPosturePositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x3E8);
  }
  return this;
}

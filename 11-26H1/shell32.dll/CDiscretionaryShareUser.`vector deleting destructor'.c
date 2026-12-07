/*
 * XREFs of ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ
 * Callees:
 *     ??1CPublishBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDiscretionaryShareUser *__fastcall CDiscretionaryShareUser::`vector deleting destructor'(
        CDiscretionaryShareUser *this,
        char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}

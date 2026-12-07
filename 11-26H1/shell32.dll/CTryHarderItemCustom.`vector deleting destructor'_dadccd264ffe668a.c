/*
 * XREFs of ??_ECTryHarderItemCustom@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECTryHarderItemCustom@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CTryHarderItem@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTryHarderItemCustom *__fastcall CTryHarderItemCustom::`vector deleting destructor'(
        CTryHarderItemCustom *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}

/*
 * XREFs of ??_GCTryHarderItemComputer@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECTryHarderItemFolderID@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CTryHarderItem@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTryHarderItemComputer *__fastcall CTryHarderItemComputer::`scalar deleting destructor'(
        CTryHarderItemComputer *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}

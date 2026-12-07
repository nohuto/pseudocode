/*
 * XREFs of ??_ECStartMenuPin@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECStartMenuPin@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CStartMenuPin *__fastcall CStartMenuPin::`vector deleting destructor'(CStartMenuPin *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}

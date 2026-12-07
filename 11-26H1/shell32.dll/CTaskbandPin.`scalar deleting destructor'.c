/*
 * XREFs of ??_GCTaskbandPin@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECTaskbandPin@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTaskbandPin *__fastcall CTaskbandPin::`scalar deleting destructor'(CTaskbandPin *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}

/*
 * XREFs of ??_GCTaskbandPin@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CTaskbandPin *__fastcall CTaskbandPin::`scalar deleting destructor'(CTaskbandPin *this, char a2)
{
  *((_DWORD *)this + 31) = -1073741823;
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

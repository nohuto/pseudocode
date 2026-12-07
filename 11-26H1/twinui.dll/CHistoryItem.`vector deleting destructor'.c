/*
 * XREFs of ??_ECHistoryItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHistoryItem@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CHistoryItem *__fastcall CHistoryItem::`vector deleting destructor'(CHistoryItem *this, char a2)
{
  CHistoryItem::~CHistoryItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

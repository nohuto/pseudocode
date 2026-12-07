/*
 * XREFs of ??_ECBandWorkArea@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBandWorkArea@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CBandWorkArea *__fastcall CBandWorkArea::`vector deleting destructor'(CBandWorkArea *this, char a2)
{
  CBandWorkArea::~CBandWorkArea(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

/*
 * XREFs of ??_ECTempAppVisualArray@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTempAppVisualArray@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CTempAppVisualArray *__fastcall CTempAppVisualArray::`vector deleting destructor'(CTempAppVisualArray *this, char a2)
{
  CTempAppVisualArray::~CTempAppVisualArray(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

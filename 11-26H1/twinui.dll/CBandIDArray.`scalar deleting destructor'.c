/*
 * XREFs of ??_GCBandIDArray@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBandIDArray@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CBandIDArray *__fastcall CBandIDArray::`scalar deleting destructor'(CBandIDArray *this, char a2)
{
  CBandIDArray::~CBandIDArray(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

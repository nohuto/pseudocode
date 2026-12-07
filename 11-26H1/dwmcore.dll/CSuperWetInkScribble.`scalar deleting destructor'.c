/*
 * XREFs of ??_GCSuperWetInkScribble@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSuperWetInkScribble@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSuperWetInkScribble *__fastcall CSuperWetInkScribble::`scalar deleting destructor'(
        CSuperWetInkScribble *this,
        char a2)
{
  CSuperWetInkScribble::~CSuperWetInkScribble(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

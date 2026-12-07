/*
 * XREFs of ??_ECInteractionTrackerBaseMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteFastMutex
 */

DirectComposition::CInteractionTrackerBaseMarshaler *__fastcall DirectComposition::CInteractionTrackerBaseMarshaler::`vector deleting destructor'(
        DirectComposition::CInteractionTrackerBaseMarshaler *this,
        char a2)
{
  *(_QWORD *)this = &DirectComposition::CInteractionTrackerBaseMarshaler::`vftable';
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)this);
  }
  return this;
}

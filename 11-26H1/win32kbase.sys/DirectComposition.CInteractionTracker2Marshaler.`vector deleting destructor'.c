/*
 * XREFs of ??_ECInteractionTracker2Marshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInteractionTracker2Marshaler@DirectComposition@@UEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CInteractionTracker2Marshaler::`vector deleting destructor'(
        char **Buffer,
        char a2)
{
  DirectComposition::CInteractionTracker2Marshaler::~CInteractionTracker2Marshaler(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}

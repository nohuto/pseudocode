/*
 * XREFs of ??_GCCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::`scalar deleting destructor'(
        char **Buffer,
        char a2)
{
  DirectComposition::CCompositionMagnifierBrushMarshaler::~CCompositionMagnifierBrushMarshaler(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}

/*
 * XREFs of ??_E?$CSharedResourceMarshaler@VCSpotLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLightMarshaler@DirectComposition@@UEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CSpotLightMarshaler,2>::`vector deleting destructor'(
        char **Buffer,
        char a2)
{
  *Buffer = (char *)&DirectComposition::CSharedResourceMarshaler<DirectComposition::CSpotLightMarshaler,2>::`vftable';
  DirectComposition::CLightMarshaler::~CLightMarshaler(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}

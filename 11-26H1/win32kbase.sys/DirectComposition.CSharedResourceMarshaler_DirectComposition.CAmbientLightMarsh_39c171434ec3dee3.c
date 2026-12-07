/*
 * XREFs of ??_G?$CSharedResourceMarshaler@VCAmbientLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLightMarshaler@DirectComposition@@UEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CAmbientLightMarshaler,2>::`scalar deleting destructor'(
        char **Buffer,
        char a2)
{
  *Buffer = (char *)&DirectComposition::CSharedResourceMarshaler<DirectComposition::CAmbientLightMarshaler,2>::`vftable';
  DirectComposition::CLightMarshaler::~CLightMarshaler(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}

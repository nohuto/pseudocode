/*
 * XREFs of ??_GCRegionGeometryMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegionGeometryMarshaler@DirectComposition@@UEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CRegionGeometryMarshaler::`scalar deleting destructor'(char **Buffer, char a2)
{
  DirectComposition::CRegionGeometryMarshaler::~CRegionGeometryMarshaler(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}

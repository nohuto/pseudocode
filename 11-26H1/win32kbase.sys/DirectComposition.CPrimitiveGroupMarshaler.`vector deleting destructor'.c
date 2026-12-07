/*
 * XREFs of ??_ECPrimitiveGroupMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrimitiveGroupMarshaler@DirectComposition@@UEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CPrimitiveGroupMarshaler::`vector deleting destructor'(char **Buffer, char a2)
{
  DirectComposition::CPrimitiveGroupMarshaler::~CPrimitiveGroupMarshaler(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}

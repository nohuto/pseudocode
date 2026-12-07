/*
 * XREFs of ??_ECVisualGroupMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA@XZ
 *     GreDeleteFastMutex
 */

char **__fastcall DirectComposition::CVisualGroupMarshaler::`vector deleting destructor'(char **Buffer, char a2)
{
  DirectComposition::CResourceMarshalerArray<549,550,0,64>::~CResourceMarshalerArray<549,550,0,64>(Buffer + 7);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}

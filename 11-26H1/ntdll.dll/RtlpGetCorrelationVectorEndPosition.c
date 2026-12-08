/*
 * XREFs of RtlpGetCorrelationVectorEndPosition
 * Callers:
 *     RtlExtendCorrelationVector
 *     RtlValidateCorrelationVector
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 */

__int64 __fastcall RtlpGetCorrelationVectorEndPosition(_BYTE *a1)
{
  int CorrelationVectorBufferLength; // eax
  __int64 v2; // rcx
  __int64 v3; // r8

  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(a1);
  if ( CorrelationVectorBufferLength <= 0 )
  {
    goto LABEL_6;
  }
  do
  {
    if ( !*(_BYTE *)(v2 + v3 + 1) )
    {
      break;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (int)v3 < CorrelationVectorBufferLength );
  if ( CorrelationVectorBufferLength <= (int)v3 )
  {
LABEL_6:
    LODWORD(v3) = -1;
  }
  return (unsigned int)v3;
}

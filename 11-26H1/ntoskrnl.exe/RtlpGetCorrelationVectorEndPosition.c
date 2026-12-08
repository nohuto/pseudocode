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
  __int64 v2; // r8
  __int64 v3; // r10

  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(a1);
  if ( CorrelationVectorBufferLength <= 0 )
  {
    goto LABEL_5;
  }
  do
  {
    if ( !*(_BYTE *)(v3 + v2 + 1) )
    {
      break;
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (int)v2 < CorrelationVectorBufferLength );
  if ( CorrelationVectorBufferLength <= (int)v2 )
  {
LABEL_5:
    LODWORD(v2) = -1;
  }
  return (unsigned int)v2;
}

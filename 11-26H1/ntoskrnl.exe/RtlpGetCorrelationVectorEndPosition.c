/*
 * XREFs of RtlpGetCorrelationVectorEndPosition
 * Callers:
 *     RtlExtendCorrelationVector
 *     RtlValidateCorrelationVector
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 */

__int64 __fastcall RtlpGetCorrelationVectorEndPosition(_BYTE *a1, __int64 a2)
{
  int CorrelationVectorBufferLength; // eax
  __int64 v3; // r8
  __int64 v4; // r10

  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(a1, a2, 0LL);
  if ( CorrelationVectorBufferLength <= 0 )
  {
    goto LABEL_5;
  }
  do
  {
    if ( !*(_BYTE *)(v4 + v3 + 1) )
    {
      break;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (int)v3 < CorrelationVectorBufferLength );
  if ( CorrelationVectorBufferLength <= (int)v3 )
  {
LABEL_5:
    LODWORD(v3) = -1;
  }
  return (unsigned int)v3;
}

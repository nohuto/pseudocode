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
  __int64 v3; // rcx
  __int64 v4; // r8

  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(a1, a2, 0LL);
  if ( CorrelationVectorBufferLength <= 0 )
  {
    goto LABEL_6;
  }
  do
  {
    if ( !*(_BYTE *)(v3 + v4 + 1) )
    {
      break;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (int)v4 < CorrelationVectorBufferLength );
  if ( CorrelationVectorBufferLength <= (int)v4 )
  {
LABEL_6:
    LODWORD(v4) = -1;
  }
  return (unsigned int)v4;
}

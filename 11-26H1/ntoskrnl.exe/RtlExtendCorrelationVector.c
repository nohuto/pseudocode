/*
 * XREFs of RtlExtendCorrelationVector
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 *     RtlpGetCorrelationVectorEndPosition
 */

DWORD RtlExtendCorrelationVector(PCORRELATION_VECTOR CorrelationVector)
{
  CORRELATION_VECTOR *v1; // r9
  int CorrelationVectorBufferLength; // eax
  __int64 v3; // r9
  __int64 v4; // r11
  DWORD v5; // ecx

  if ( (int)RtlpGetCorrelationVectorEndPosition(CorrelationVector) < 0 )
  {
    return -2147483643;
  }
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(v1);
  if ( (int)v4 >= CorrelationVectorBufferLength - 3 )
  {
    return -2147483643;
  }
  v5 = 0;
  strcpy((char *)(v4 + v3 + 1), ".0");
  return v5;
}

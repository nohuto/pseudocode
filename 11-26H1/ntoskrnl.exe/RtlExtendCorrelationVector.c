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
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 v3; // r8
  _BYTE *v4; // r9
  int CorrelationVectorBufferLength; // eax
  __int64 v6; // r9
  __int64 v7; // r11
  DWORD v8; // ecx

  if ( (int)RtlpGetCorrelationVectorEndPosition(CorrelationVector, v1) < 0 )
  {
    return -2147483643;
  }
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(v4, v2, v3);
  if ( (int)v7 >= CorrelationVectorBufferLength - 3 )
  {
    return -2147483643;
  }
  v8 = 0;
  strcpy((char *)(v7 + v6 + 1), ".0");
  return v8;
}

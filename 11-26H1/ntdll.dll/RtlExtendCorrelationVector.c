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
  _BYTE *v3; // rcx
  __int64 v4; // r8
  int CorrelationVectorBufferLength; // eax
  __int64 v6; // rcx
  __int64 v7; // r9
  DWORD v8; // edx

  if ( (int)RtlpGetCorrelationVectorEndPosition(CorrelationVector, v1) < 0 )
  {
    return -2147483643;
  }
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(v3, v2, v4);
  if ( (int)v7 >= CorrelationVectorBufferLength - 3 )
  {
    return -2147483643;
  }
  v8 = 0;
  strcpy((char *)(v7 + v6 + 1), ".0");
  return v8;
}

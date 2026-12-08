/*
 * XREFs of RtlIncrementCorrelationVector
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _snprintf_s
 *     RtlpGetCorrelationVectorBufferLength
 *     RtlpGetCorrelationVectorLastDotPosition
 *     RtlValidateCorrelationVector
 *     sscanf_s
 *     strcpy_s
 */

DWORD RtlIncrementCorrelationVector(PCORRELATION_VECTOR CorrelationVector)
{
  int CorrelationVectorBufferLength; // ebp
  int v3; // ebx
  int CorrelationVectorLastDotPosition; // eax
  int v5; // esi
  CHAR *v6; // rdi
  int v7; // eax
  int v9; // [rsp+30h] [rbp-48h] BYREF
  char DstBuf[16]; // [rsp+38h] [rbp-40h] BYREF

  v9 = 0;
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(CorrelationVector);
  v3 = RtlValidateCorrelationVector(CorrelationVector);
  if ( v3 >= 0 )
  {
    CorrelationVectorLastDotPosition = RtlpGetCorrelationVectorLastDotPosition(CorrelationVector);
    v5 = CorrelationVectorLastDotPosition;
    if ( CorrelationVectorLastDotPosition >= 0
      && (v6 = &CorrelationVector->Vector[CorrelationVectorLastDotPosition], sscanf_s(v6 + 1, "%d", &v9) == 1)
      && (++v9, v7 = snprintf_s(DstBuf, 0xCuLL, 0xCuLL, "%d", v9), v7 < CorrelationVectorBufferLength - v5 - 2) )
    {
      strcpy_s(v6 + 1, v7 + 1, DstBuf);
    }
    else
    {
      return -2147483643;
    }
  }
  return v3;
}

/*
 * XREFs of RtlIncrementCorrelationVector
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _snprintf_s
 *     RtlpGetCorrelationVectorBufferLength
 *     RtlValidateCorrelationVector
 *     sscanf_s
 *     strcpy_s
 */

DWORD RtlIncrementCorrelationVector(PCORRELATION_VECTOR CorrelationVector)
{
  int CorrelationVectorBufferLength; // ebp
  PCORRELATION_VECTOR v3; // rcx
  int v4; // ebx
  int v5; // esi
  int v6; // eax
  __int64 v7; // r8
  CHAR v8; // dl
  int v9; // ecx
  CHAR *v11; // rdi
  int v12; // eax
  int v13; // [rsp+30h] [rbp-48h] BYREF
  char Buffer[16]; // [rsp+38h] [rbp-40h] BYREF

  v13 = 0;
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(CorrelationVector);
  v4 = RtlValidateCorrelationVector(v3);
  if ( v4 >= 0 )
  {
    v5 = -1;
    v6 = RtlpGetCorrelationVectorBufferLength(CorrelationVector);
    if ( v6 <= 0 )
    {
      return -2147483643;
    }
    do
    {
      v8 = CorrelationVector->Vector[v7];
      if ( !v8 )
      {
        break;
      }
      v9 = v7;
      if ( v8 != 46 )
      {
        v9 = v5;
      }
      v7 = (unsigned int)(v7 + 1);
      v5 = v9;
    }
    while ( (int)v7 < v6 );
    if ( v5 >= 0
      && (v11 = &CorrelationVector->Vector[v5], sscanf_s(v11 + 1, "%d", &v13) == 1)
      && (++v13, v12 = snprintf_s(Buffer, 0xCuLL, 0xCuLL, "%d", v13), v12 < CorrelationVectorBufferLength - v5 - 2) )
    {
      strcpy_s(v11 + 1, v12 + 1, Buffer);
    }
    else
    {
      return -2147483643;
    }
  }
  return v4;
}

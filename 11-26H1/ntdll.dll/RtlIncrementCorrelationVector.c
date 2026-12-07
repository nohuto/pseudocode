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
  __int64 v1; // rdx
  __int64 v2; // r8
  int CorrelationVectorBufferLength; // ebp
  PCORRELATION_VECTOR v5; // rcx
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // esi
  int v9; // eax
  __int64 v10; // r8
  CHAR v11; // dl
  int v12; // ecx
  CHAR *v14; // rdi
  int v15; // eax
  int v16; // [rsp+30h] [rbp-48h] BYREF
  char Buffer[16]; // [rsp+38h] [rbp-40h] BYREF

  v16 = 0;
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(CorrelationVector, v1, v2);
  v7 = RtlValidateCorrelationVector(v5);
  if ( v7 >= 0 )
  {
    v8 = -1;
    v9 = RtlpGetCorrelationVectorBufferLength(CorrelationVector, v6, 0LL);
    if ( v9 <= 0 )
    {
      return -2147483643;
    }
    do
    {
      v11 = CorrelationVector->Vector[v10];
      if ( !v11 )
      {
        break;
      }
      v12 = v10;
      if ( v11 != 46 )
      {
        v12 = v8;
      }
      v10 = (unsigned int)(v10 + 1);
      v8 = v12;
    }
    while ( (int)v10 < v9 );
    if ( v8 >= 0
      && (v14 = &CorrelationVector->Vector[v8], sscanf_s(v14 + 1, "%d", &v16) == 1)
      && (++v16, v15 = snprintf_s(Buffer, 0xCuLL, 0xCuLL, "%d", v16), v15 < CorrelationVectorBufferLength - v8 - 2) )
    {
      strcpy_s(v14 + 1, v15 + 1, Buffer);
    }
    else
    {
      return -2147483643;
    }
  }
  return v7;
}

/*
 * XREFs of GetEvaluationFlags @ 0x140030C1C
 * Callers:
 *     SrpGetEvaluationFlags @ 0x140030B04 (SrpGetEvaluationFlags.c)
 * Callees:
 *     QueryAttributes @ 0x140030EA4 (QueryAttributes.c)
 */

__int64 __fastcall GetEvaluationFlags(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  int v6; // r13d
  __int64 *v8; // r15
  __int64 v9; // rsi
  __int64 v10; // r14
  int v11; // ecx
  PVOID P; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 )
    return 3221225485LL;
  *a2 = 0LL;
  P = 0LL;
  v3 = QueryAttributes(a1, 8LL, &P);
  v4 = P;
  v5 = 0LL;
  v6 = v3;
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    if ( P )
    {
      v9 = 0LL;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v10 = v4[1];
          if ( *(_DWORD *)(v10 + 40 * v9 + 24) )
          {
            if ( *(_QWORD *)(v10 + 40 * v9 + 32) )
            {
              v11 = *(unsigned __int16 *)(v10 + 40 * v9);
              if ( (v11 & 0xFFFE) == 0x2A
                && RtlCompareMemory(
                     *(const void **)(v10 + 40 * v9 + 8),
                     L"EDP://EvaluationFlags",
                     *(unsigned __int16 *)(v10 + 40 * v9)) == v11 )
              {
                v8 = *(__int64 **)(v10 + 40 * v9 + 32);
              }
            }
          }
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < *((_DWORD *)v4 + 1) );
      }
    }
    v5 = 0LL;
    if ( v8 )
      v5 = *v8;
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  if ( v6 >= 0 )
    *a2 = v5;
  return (unsigned int)v6;
}

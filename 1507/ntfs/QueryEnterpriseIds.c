/*
 * XREFs of QueryEnterpriseIds @ 0x1C004BFC4
 * Callers:
 *     GetEnterpriseContext @ 0x1C004BF14 (GetEnterpriseContext.c)
 * Callees:
 *     GetPointersOfAttributesValues @ 0x1C001CB10 (GetPointersOfAttributesValues.c)
 *     QueryAttributes @ 0x1C001CB94 (QueryAttributes.c)
 */

__int64 __fastcall QueryEnterpriseIds(__int64 a1, _DWORD *a2, _QWORD *a3, _QWORD *a4)
{
  int v7; // edi
  _QWORD *v8; // r9
  PVOID v9; // rbx
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  *a3 = 0LL;
  P = 0LL;
  *a4 = 0LL;
  v7 = QueryAttributes(a1, 2, &P);
  if ( v7 < 0 )
  {
    if ( P )
      ExFreePoolWithTag(P, 0);
  }
  else
  {
    v8 = a4;
    v9 = P;
    GetPointersOfAttributesValues((__int64)P, 0LL, a2, v8);
    *a3 = v9;
  }
  return (unsigned int)v7;
}

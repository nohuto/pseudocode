/*
 * XREFs of QueryPolicyFlags @ 0x1C001CA94
 * Callers:
 *     GetEnterpriseId @ 0x1C001C9B4 (GetEnterpriseId.c)
 *     GetEnterpriseContext @ 0x1C004BF14 (GetEnterpriseContext.c)
 * Callees:
 *     GetPointersOfAttributesValues @ 0x1C001CB10 (GetPointersOfAttributesValues.c)
 *     QueryAttributes @ 0x1C001CB94 (QueryAttributes.c)
 */

__int64 __fastcall QueryPolicyFlags(__int64 a1, _QWORD *a2)
{
  int v3; // edi
  PVOID P; // [rsp+48h] [rbp+10h] BYREF
  _QWORD *v6; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  P = 0LL;
  v3 = QueryAttributes(a1, 1LL, &P);
  if ( v3 >= 0 )
  {
    GetPointersOfAttributesValues(P, &v6, 0LL, 0LL);
    if ( v6 )
      *a2 = *v6;
    else
      v3 = 0;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v3;
}

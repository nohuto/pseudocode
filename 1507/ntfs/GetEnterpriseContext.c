/*
 * XREFs of GetEnterpriseContext @ 0x1C004BF14
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C004C15C (SrpGetEnterpriseContext.c)
 * Callees:
 *     QueryPolicyFlags @ 0x1C001CA94 (QueryPolicyFlags.c)
 *     QueryEnterpriseIds @ 0x1C004BFC4 (QueryEnterpriseIds.c)
 *     SrpCreateEnterpriseContext @ 0x1C004C04C (SrpCreateEnterpriseContext.c)
 *     SrpDeleteEnterpriseId @ 0x1C004C144 (SrpDeleteEnterpriseId.c)
 */

__int64 __fastcall GetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  int v6; // edi
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  PVOID P; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+38h] BYREF
  __int64 v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v8 = 0LL;
  v2 = 0LL;
  v10 = 0;
  P = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  *a2 = 0LL;
  v6 = QueryPolicyFlags(a1, &v8);
  if ( v6 < 0 )
    goto LABEL_10;
  v6 = QueryEnterpriseIds(a1, &v10, &P, &v12);
  if ( v6 >= 0 )
  {
    v7 = SrpCreateEnterpriseContext(v8, v10, v12, &v11);
    v2 = v11;
    v6 = v7;
    if ( v7 >= 0 )
      *a2 = v11;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v6 < 0 )
LABEL_10:
    SrpDeleteEnterpriseId(v2);
  return (unsigned int)v6;
}

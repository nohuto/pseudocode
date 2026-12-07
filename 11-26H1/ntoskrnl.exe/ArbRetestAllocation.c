/*
 * XREFs of ArbRetestAllocation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ArbpBuildAlternative
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlCopyRangeList
 *     RtlDeleteOwnersRanges
 *     RtlFreeRangeList
 */

__int64 __fastcall ArbRetestAllocation(__int64 a1, __int64 ***a2)
{
  __int64 **v4; // r8
  int v5; // edi
  __int64 *i; // rsi
  __int64 *j; // rsi
  __int64 v9; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v10[6]; // [rsp+40h] [rbp-59h] BYREF
  int v11; // [rsp+70h] [rbp-29h]
  __int64 *v12; // [rsp+78h] [rbp-21h]
  __int16 v13; // [rsp+80h] [rbp-19h]
  PVOID P; // [rsp+88h] [rbp-11h]
  __int64 v15[8]; // [rsp+90h] [rbp-9h] BYREF

  v9 = 0LL;
  memset_0(v10, 0, 0x50uLL);
  memset_0(v15, 0, sizeof(v15));
  v4 = a2[2];
  v12 = v15;
  v11 = 1;
  v10[5] = v15;
  v13 = 1;
  if ( !v4 )
  {
    v5 = RtlCopyRangeList(*(_QWORD *)(a1 + 48), *(__int64 **)(a1 + 40));
    if ( v5 >= 0 )
    {
      for ( i = **a2; *a2 != (__int64 **)i; i = (__int64 *)*i )
      {
        v5 = RtlDeleteOwnersRanges(*(__int64 ***)(a1 + 48), i[4]);
        if ( v5 < 0 )
        {
          goto LABEL_17;
        }
      }
      goto LABEL_8;
    }
LABEL_17:
    RtlFreeRangeList(*(_QWORD **)(a1 + 48));
    return (unsigned int)v5;
  }
  v5 = guard_dispatch_icall_no_overrides(a1, *((unsigned int *)a2 + 2), v4, *(_QWORD *)(a1 + 48));
  if ( v5 < 0 )
  {
    goto LABEL_17;
  }
LABEL_8:
  for ( j = **a2; *a2 != (__int64 **)j; j = (__int64 *)*j )
  {
    P = 0LL;
    v10[4] = j;
    v5 = ArbpBuildAlternative(a1, j[10], v15);
    if ( *((_DWORD *)j + 22) != 2 )
    {
      guard_dispatch_icall_no_overrides(j[9], v10, &v9);
      v10[1] = v10[0] - 1LL + v9;
      v5 = guard_dispatch_icall_no_overrides(a1, v10);
      if ( v5 < 0 )
      {
        goto LABEL_17;
      }
      if ( v9 )
      {
        guard_dispatch_icall_no_overrides(a1, v10);
      }
      if ( (v13 & 0x10) != 0 )
      {
        ExFreePoolWithTag(P, 0);
        v13 &= ~0x10u;
      }
    }
  }
  return (unsigned int)v5;
}

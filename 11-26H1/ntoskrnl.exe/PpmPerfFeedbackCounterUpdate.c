/*
 * XREFs of PpmPerfFeedbackCounterUpdate
 * Callers:
 *     PpmBeginActiveTimeAccumulation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmPerfFeedbackCounterUpdate(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  v9[0] = 0LL;
  v10 = 0;
  if ( !*(_BYTE *)(a1 + 33) )
  {
    return guard_dispatch_icall_no_overrides(v4, &v10);
  }
  guard_dispatch_icall_no_overrides(v4, 0LL, v9, &v11);
  result = v11;
  v8 = v9[0];
  if ( a2 )
  {
    if ( a3 )
    {
      *a2 = v11;
      *a3 = v8;
    }
  }
  *(_QWORD *)(a1 + 16) = v8;
  *(_QWORD *)(a1 + 8) = result;
  return result;
}

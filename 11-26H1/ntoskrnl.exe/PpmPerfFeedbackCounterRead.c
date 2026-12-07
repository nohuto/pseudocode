/*
 * XREFs of PpmPerfFeedbackCounterRead
 * Callers:
 *     PpmInstallFeedbackCounters
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmPerfFeedbackCounterRead(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v6; // rcx
  char v9; // di
  __int64 v10; // r9
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 result; // rax
  _QWORD v15[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 40);
  v16 = 0LL;
  v15[0] = 0LL;
  v9 = a2;
  if ( *(_BYTE *)(a1 + 33) )
  {
    guard_dispatch_icall_no_overrides(v6, a2, v15, &v16);
    v10 = v16;
    v11 = v15[0];
    if ( a4 )
    {
      v12 = a5;
      if ( a5 )
      {
        *a4 = v16;
        *v12 = v11;
      }
    }
    if ( !v9 )
    {
      v13 = *(_QWORD *)(a1 + 16);
      if ( v11 == v13 )
      {
LABEL_9:
        result = *(unsigned int *)(a1 + 24);
        *a3 = result;
        return result;
      }
      *(_DWORD *)(a1 + 24) = (unsigned __int64)*(unsigned int *)(a1 + 36) * (v10 - *(_QWORD *)(a1 + 8)) / (v11 - v13);
    }
    *(_QWORD *)(a1 + 8) = v10;
    *(_QWORD *)(a1 + 16) = v11;
    goto LABEL_9;
  }
  return guard_dispatch_icall_no_overrides(v6, a3);
}

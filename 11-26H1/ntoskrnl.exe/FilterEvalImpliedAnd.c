/*
 * XREFs of FilterEvalImpliedAnd
 * Callers:
 *     ConstraintEval
 *     PiDqQueryEvaluateFilter
 *     ValidFilter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PropertyEval
 */

__int64 __fastcall FilterEvalImpliedAnd(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  unsigned int v6; // ebx
  int v10; // ebp
  unsigned int i; // edi
  __int64 v12; // rsi
  unsigned int v13; // eax
  unsigned int v15; // [rsp+40h] [rbp-48h] BYREF
  unsigned int *v16; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+18h] BYREF

  v5 = a5;
  v6 = 0;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v10 = 1;
  *a5 = 0;
  for ( i = 0; i < a3; ++i )
  {
    v12 = 56LL * i;
    if ( (*(_DWORD *)(a4 + v12) & 0xFF00000) != 0 )
    {
      v6 = -1073741811;
      break;
    }
    v13 = guard_dispatch_icall_no_overrides(a2, v12 + a4 + 8, &v15, &v17, &v16);
    v6 = v13;
    if ( v13 == -1073741275 )
    {
      v6 = 0;
      v10 = 0;
    }
    else
    {
      if ( v13 )
      {
        break;
      }
      PropertyEval(
        v15,
        v16,
        v17,
        *(_DWORD *)(a4 + 56LL * i),
        *(_DWORD *)(a4 + 56LL * i + 40),
        *(unsigned int **)(a4 + 56LL * i + 48),
        *(_DWORD *)(a4 + 56LL * i + 44),
        v5);
      if ( *v5 == v6 )
      {
        return 0LL;
      }
    }
  }
  if ( !v10 && !v6 )
  {
    return (unsigned int)-1073741823;
  }
  return v6;
}

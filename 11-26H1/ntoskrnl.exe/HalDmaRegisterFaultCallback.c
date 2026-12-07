/*
 * XREFs of HalDmaRegisterFaultCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalDmaRegisterFaultCallback(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  if ( !*a2 )
  {
    return 3221225712LL;
  }
  v4 = *(_QWORD *)(a1 + 544);
  if ( !v4 )
  {
    return 3221225659LL;
  }
  LOBYTE(a3) = 1;
  result = guard_dispatch_icall_no_overrides(v4, 0LL, a3, a2);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -1073741584 )
    {
      return 3221225659LL;
    }
    if ( (_DWORD)result == -1073741582 )
    {
      return 3221225712LL;
    }
  }
  return result;
}

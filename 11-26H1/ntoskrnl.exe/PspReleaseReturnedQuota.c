/*
 * XREFs of PspReleaseReturnedQuota
 * Callers:
 *     PspExpandQuota
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PspReleaseReturnedQuota(unsigned int a1, __int64 a2)
{
  _QWORD *v3; // r8
  __int64 v4; // rbx
  __int64 v5; // r10
  __int64 v6; // rcx

  v3 = *(_QWORD **)(a2 + 40);
  v4 = 0LL;
  if ( v3 != (_QWORD *)(a2 + 40) )
  {
    v5 = (__int64)(int)a1 << 7;
    do
    {
      v6 = _InterlockedExchange64(v3 - 1, 0LL) + v4;
      if ( *(_DWORD *)((char *)v3 - v5 + 432) )
      {
        v4 = v6;
      }
      else
      {
        v4 = v6 + _InterlockedExchange64(v3 - 2, 0LL);
      }
      v3 = (_QWORD *)*v3;
    }
    while ( v3 != (_QWORD *)(a2 + 40) );
    if ( v4 )
    {
      guard_dispatch_icall_no_overrides(a1, v4);
    }
  }
  return v4;
}

/*
 * XREFs of TotalUserQuotaCharge
 * Callers:
 *     NtfsGetRemainingQuota
 *     NtfsUpdateFileQuota
 * Callees:
 *     <none>
 */

__int64 __fastcall TotalUserQuotaCharge(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _FAST_MUTEX *v6; // rdi
  __int64 v7; // rax

  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(a3 + 48) )
  {
    v6 = (_FAST_MUTEX *)(a1 + 6312);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6312));
    v7 = *(_QWORD *)(a3 + 48);
    if ( v7 )
    {
      v4 += *(_QWORD *)(v7 + 16);
    }
    ExReleaseFastMutexUnsafe(v6);
  }
  return v4;
}

/*
 * XREFs of RtlpHpHeapCompact
 * Callers:
 *     RtlCompactHeap
 *     RtlpFlushHeapsCallback
 *     RtlpHpGCTimerEnumProcessHeapsCallback
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpLfhContextCompact
 *     RtlpHpPgContextCompact
 *     RtlpHpSegContextCompact
 *     RtlpHpVsContextCompact
 *     RtlReleaseSRWLockExclusive
 *     RtlTryAcquireSRWLockExclusive
 */

__int64 __fastcall RtlpHpHeapCompact(__int64 a1, int a2)
{
  unsigned int *v4; // rcx
  _RTL_SRWLOCK *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _RTL_SRWLOCK **v8; // rdx
  _RTL_SRWLOCK **v9; // rdx
  __int64 result; // rax

  v4 = (unsigned int *)(a1 + 20);
  __writegsqword(0x250u, (unsigned __int64)v4);
  if ( (*v4 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
  {
    RtlpHpEnvAcquireGlobalLockSharedContended(v4, *v4);
  }
  v5 = (_RTL_SRWLOCK *)(a1 + 272);
  if ( a2 >= 0 )
  {
    RtlAcquireSRWLockExclusive(v5);
LABEL_8:
    RtlpHpPgContextCompact(a1 + 800);
    RtlpHpVsContextCompact(a1 + 704);
    RtlpHpLfhContextCompact(a1 + 960, a2, v6, v7);
    RtlpHpSegContextCompact(a1 + 320, v8);
    RtlpHpSegContextCompact(a1 + 512, v9);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 272));
    goto LABEL_9;
  }
  if ( RtlTryAcquireSRWLockExclusive(v5) )
  {
    goto LABEL_8;
  }
LABEL_9:
  result = 0LL;
  __writegsqword(0x250u, 0LL);
  return result;
}

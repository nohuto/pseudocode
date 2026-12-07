/*
 * XREFs of RtlpHpHeapCompact
 * Callers:
 *     ExpHpCompactHeapCallback
 * Callees:
 *     RtlpHpLfhContextCompact
 *     RtlpHpPgContextCompact
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpSegContextCompact
 *     RtlpHpTryAcquireNonCriticalLockExclusive
 *     RtlpHpVsContextCompact
 */

__int64 __fastcall RtlpHpHeapCompact(char *a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v4; // dl
  volatile signed __int64 *v5; // rdi
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v4 = *a1;
  v5 = (volatile signed __int64 *)(a1 + 272);
  LOBYTE(v8) = 0;
  if ( (unsigned int)RtlpHpTryAcquireNonCriticalLockExclusive(
                       (struct _KTHREAD *)(a1 + 272),
                       v4 & 1,
                       (unsigned __int8 *)&v8,
                       a4) )
  {
    RtlpHpPgContextCompact((__int64)(a1 + 800));
    RtlpHpVsContextCompact((__int64)(a1 + 704));
    RtlpHpLfhContextCompact((_DWORD *)a1 + 240);
    RtlpHpSegContextCompact((__int64)(a1 + 320));
    RtlpHpSegContextCompact((__int64)(a1 + 512));
    RtlpHpReleaseLockExclusive(v5, *a1 & 1, v8);
  }
  return 0LL;
}

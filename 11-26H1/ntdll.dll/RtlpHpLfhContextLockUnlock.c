/*
 * XREFs of RtlpHpLfhContextLockUnlock
 * Callers:
 *     RtlpHpLockHeapForProcessCloneOrTerminate
 *     RtlpHpUnlockHeapForProcessCloneOrTerminate
 * Callees:
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhOwnerLockUnlock
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpLfhContextLockUnlock(__int64 a1, int a2)
{
  __int64 i; // rsi
  unsigned __int8 *v5; // rdx
  _RTL_SRWLOCK *v6; // rbx
  _RTL_SRWLOCK *v7; // rcx

  for ( i = 0LL; i != 128; ++i )
  {
    v5 = 0LL;
    if ( (*(_QWORD *)(a1 + 8 * i + 448) & 1) == 0 )
    {
      v5 = *(unsigned __int8 **)(a1 + 8 * i + 448);
    }
    if ( v5 )
    {
      RtlpHpLfhOwnerLockUnlock(a1, v5, a2);
    }
  }
  if ( a2 == 3 )
  {
    RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), (void *)0x30017);
    v6 = (_RTL_SRWLOCK *)(a1 + 128);
    v7 = v6;
LABEL_9:
    v6->Value = 1LL;
LABEL_10:
    RtlReleaseSRWLockExclusive(v7);
    return;
  }
  if ( a2 )
  {
    v6 = (_RTL_SRWLOCK *)(a1 + 128);
    v7 = v6;
    if ( a2 < 2 )
    {
      goto LABEL_10;
    }
    goto LABEL_9;
  }
  RtlpHpLfhContextLockExtension((_RTL_SRWLOCK *)a1);
}

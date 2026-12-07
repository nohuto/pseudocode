/*
 * XREFs of LdrpQueueDeferredTlsData
 * Callers:
 *     LdrpHandleTlsData
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall LdrpQueueDeferredTlsData(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  _RTL_SRWLOCK *v5; // rbx

  v2 = a1 - 16;
  *(_QWORD *)(a1 - 16) = a2;
  v4 = 2LL * (((unsigned int)a2 >> 2) & 0xF);
  v5 = (_RTL_SRWLOCK *)&LdrpDelayedTlsReclaimTable[2 * (((unsigned int)a2 >> 2) & 0xF)];
  RtlAcquireSRWLockExclusive(v5 + 1);
  *(_QWORD *)(a1 - 8) = LdrpDelayedTlsReclaimTable[v4];
  LdrpDelayedTlsReclaimTable[v4] = v2;
  RtlReleaseSRWLockExclusive(v5 + 1);
}

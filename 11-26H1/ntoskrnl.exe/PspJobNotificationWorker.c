/*
 * XREFs of PspJobNotificationWorker
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PspLockJobExclusive
 *     PspSendReliableJobNotification
 *     PspUnlockJobExclusive
 *     ZwUpdateWnfStateData
 */

signed __int64 PspJobNotificationWorker()
{
  __int64 v0; // rbx
  __int64 v1; // rsi
  signed __int32 v2; // edi
  bool v3; // zf
  signed __int32 v4; // eax
  signed __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rdi

  do
  {
    v0 = _InterlockedExchange64(&PspJobNotificationList, -1LL);
    do
    {
      v1 = *(_QWORD *)(v0 + 1200);
      _m_prefetchw((const void *)(v0 + 1552));
      v2 = *(_DWORD *)(v0 + 1552);
      do
      {
        v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v0 + 1552), v2 & 0xFFFDDFFF, v2);
        v3 = v2 == v4;
        v2 = v4;
      }
      while ( !v3 );
      if ( (v4 & 0x2000) != 0 )
      {
        ZwUpdateWnfStateData((PCWNF_STATE_NAME)(v0 + 1108), 0LL, 0, 0LL, 0LL, 0, 0);
      }
      if ( (v2 & 0x20000) != 0 )
      {
        CurrentThread = KeGetCurrentThread();
        PspLockJobExclusive(v0, (__int64)CurrentThread);
        if ( *(_QWORD *)(v0 + 552) && (*(_DWORD *)(v0 + 1104) & 0x1000) != 0 )
        {
          PspSendReliableJobNotification(v0, 0xCuLL);
        }
        PspUnlockJobExclusive(v0, (__int64)CurrentThread);
      }
      ObfDereferenceObjectWithTag((PVOID)v0, 'oNsP');
      v0 = v1;
    }
    while ( v1 && v1 != -1 );
    result = _InterlockedCompareExchange64(&PspJobNotificationList, 0LL, -1LL);
  }
  while ( result != -1 );
  return result;
}

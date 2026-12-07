/*
 * XREFs of TppPoolpDereferenceGlobalPool
 * Callers:
 *     RtlpTpWorkUnposted
 *     RtlQueueWorkItem
 *     TpDereferenceGlobalPool
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TppWorkerThread
 *     TpReleasePool
 *     TpSetDefaultPoolMaxThreads
 *     TpSetDefaultPoolStackInformation
 *     TpUnreserveTaskPost
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TpReleasePool
 */

void __fastcall TppPoolpDereferenceGlobalPool(const void **a1, _RTL_SRWLOCK *a2)
{
  volatile signed __int32 *v4; // r9
  signed __int32 v5; // eax
  signed __int32 v6; // r8d
  signed __int32 v7; // edx
  _TP_POOL *v8; // rsi
  volatile signed __int32 *v9; // rdx
  signed __int32 v10; // eax
  signed __int32 v11; // ecx
  signed __int32 v12; // r8d

  v4 = (volatile signed __int32 *)*a1;
  _m_prefetchw(*a1);
  v5 = *v4;
  while ( v5 > 1 )
  {
    v6 = v5;
    v7 = v5 - 1;
    v5 = _InterlockedCompareExchange(v4, v5 - 1, v5);
    if ( v5 == v6 )
    {
      if ( v7 )
      {
        return;
      }
      break;
    }
  }
  v8 = 0LL;
  RtlAcquireSRWLockExclusive(a2);
  v9 = (volatile signed __int32 *)*a1;
  _m_prefetchw(*a1);
  v10 = *v9;
  while ( v10 > 1 )
  {
    v11 = v10;
    v12 = v10 - 1;
    v10 = _InterlockedCompareExchange(v9, v10 - 1, v10);
    if ( v10 == v11 )
    {
      if ( v12 )
      {
        goto LABEL_11;
      }
      break;
    }
  }
  v8 = (_TP_POOL *)*a1;
  *a1 = 0LL;
LABEL_11:
  RtlReleaseSRWLockExclusive(a2);
  if ( v8 )
  {
    TpReleasePool(v8);
  }
}

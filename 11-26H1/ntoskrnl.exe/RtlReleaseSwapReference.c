/*
 * XREFs of RtlReleaseSwapReference
 * Callers:
 *     CmFcManagerNotifyFeatureUsage
 *     CmFcManagerRecordFeatureUsage
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 *     RtlpFcBufferManagerDereferenceBuffers
 * Callees:
 *     ExpUnblockPushLock
 *     RtlBackoff
 */

int __fastcall RtlReleaseSwapReference(volatile signed __int64 *a1, unsigned int a2)
{
  volatile signed __int64 *v2; // r9
  __int64 v3; // r10
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  signed __int64 v6; // rax
  volatile signed __int64 v7; // rtt
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  v10 = 0;
  v3 = a2;
  while ( 1 )
  {
    _m_prefetchw((const void *)v2);
    v4 = *v2;
    v5 = *v2 & 1;
    if ( v5 != v3 )
    {
      break;
    }
    if ( v4 < 2 )
    {
      __fastfail(0xEu);
    }
    v7 = *v2;
    v6 = _InterlockedCompareExchange64(v2, v5 | (2 * (v4 >> 1) - 2), v4);
    if ( v7 == v6 )
    {
      return v6;
    }
    RtlBackoff(&v10);
  }
  v6 = _InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 == 1 )
  {
    _InterlockedOr(v9, 0);
    v6 = *((_QWORD *)v2 + 2);
    if ( v6 )
    {
      LODWORD(v6) = ExpUnblockPushLock(v2 + 2, 0LL, 0);
    }
  }
  return v6;
}

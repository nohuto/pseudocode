/*
 * XREFs of Ipv6pResetAutoConfiguredDnsSettings
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings
 * Callees:
 *     IppRemainingLifetime
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6pRemoveDNSSLEntryUnderLock
 *     Ipv6pRemoveRDNSSEntryUnderLock
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pTraceRaDnsEvent
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer
 */

void __fastcall Ipv6pResetAutoConfiguredDnsSettings(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v5; // r13
  unsigned __int64 v6; // rsi
  __int64 i; // rdx
  __int64 *v8; // r15
  __int64 j; // rbx
  __int64 *v10; // r14
  __int64 k; // rbx
  __int64 m; // rbx
  __int64 n; // rbx
  unsigned int v14; // eax
  const char *v15; // r10
  unsigned int v16; // eax
  unsigned int v17; // r9d
  _QWORD v18[3]; // [rsp+60h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-60h] BYREF

  v2 = *(_QWORD *)(a1 + 1016);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    v5 = 0;
    v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
    for ( i = 0LL; (int)i <= *(_DWORD *)(v2 + 8); i = (unsigned int)(i + 1) )
    {
      while ( *(_DWORD *)(((__int64)(int)i << 6) + v2 + 64) )
      {
        ;
      }
    }
    v8 = (__int64 *)(v2 + 328);
    for ( j = *(_QWORD *)(v2 + 328); (__int64 *)j != v8; j = *(_QWORD *)j )
    {
      v14 = IppRemainingLifetime(v6, *(_DWORD *)(j + 20), *(_DWORD *)(j + 16));
      *(_DWORD *)(j + 16) = v14;
      if ( v14 > a2 )
      {
        *(_DWORD *)(j + 16) = a2;
        v14 = a2;
      }
      *(_DWORD *)(j + 20) = v6;
      Ipv6pTraceRaDnsEvent(4, a1, j + 48, j + 72, v15, v14, v6, v6);
      if ( *(_DWORD *)(j + 16) )
      {
        Ipv6pRestartRouterDnsTimer(v2, j, v6);
      }
    }
    v10 = (__int64 *)(v2 + 344);
    for ( k = *(_QWORD *)(v2 + 344); (__int64 *)k != v10; k = *(_QWORD *)k )
    {
      v16 = IppRemainingLifetime(v6, *(_DWORD *)(k + 20), *(_DWORD *)(k + 16));
      *(_DWORD *)(k + 16) = v16;
      v17 = v16;
      if ( v16 > a2 )
      {
        *(_DWORD *)(k + 16) = a2;
        v17 = a2;
      }
      *(_DWORD *)(k + 20) = v6;
      Ipv6pTraceRaDnsEvent(4, a1, k + 48, 0LL, (const char *)(k + 72), v17, v6, v6);
      if ( *(_DWORD *)(k + 16) )
      {
        Ipv6pRestartRouterDnsTimer(v2, k, v6);
      }
    }
    for ( m = *v8; (__int64 *)m != v8; m = *(_QWORD *)m )
    {
      if ( !*(_DWORD *)(m + 16) )
      {
        Ipv6pTraceRaDnsEvent(3, a1, m + 48, m + 72, 0LL, 0, 0, 0);
        Ipv6pRemoveRDNSSEntryUnderLock(v2, (_QWORD *)m);
        m = v2 + 328;
        v5 = 1;
      }
    }
    for ( n = *v10; (__int64 *)n != v10; n = *(_QWORD *)n )
    {
      if ( !*(_DWORD *)(n + 16) )
      {
        if ( (unk_14023682C & 2) != 0 )
        {
          McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
            n + 72,
            i,
            n != -48 ? 0x10 : 0,
            3,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            n != -48 ? 0x10 : 0,
            n + 48,
            0,
            0LL,
            (const char *)(n + 72),
            0);
        }
        Ipv6pRemoveDNSSLEntryUnderLock(v2, (_QWORD *)n);
        n = v2 + 344;
        v5 = 1;
      }
    }
    if ( v5 )
    {
      v18[0] = 1LL;
      v18[1] = 0LL;
      v18[2] = 0LL;
      Ipv6pNotifyRouterInformationChange(a1, i, (__int64)v18, 1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}

/*
 * XREFs of Ipv6pUpdateSitePrefix @ 0x1C017B7C8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C017B0C0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppNotifySitePrefixChange @ 0x1C00803F0 (IppNotifySitePrefixChange.c)
 *     IppAddSitePrefixEntry @ 0x1C008043C (IppAddSitePrefixEntry.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C008264C (IppRefreshSitePrefixLifetimeHelper.c)
 *     CopyPrefix @ 0x1C008A1A0 (CopyPrefix.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

void __fastcall Ipv6pUpdateSitePrefix(int a1, __int64 *a2, __int64 a3, unsigned __int8 a4, int a5, int a6)
{
  __int64 v6; // rbx
  char v7; // bp
  KSPIN_LOCK *v10; // r15
  __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  __int64 v13; // r14
  char v14; // bp
  unsigned int v15; // eax
  char *PoolWithTag; // rax
  __int128 v17; // xmm0
  char v18; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+22h] [rbp-66h]
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int128 v22; // [rsp+30h] [rbp-58h] BYREF

  v6 = *a2;
  v7 = a4;
  v18 = 1;
  CopyPrefix(&v22, a3, a4, 0x10u);
  v10 = (KSPIN_LOCK *)(v6 + 640);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 640));
  v21 = v6 + 648;
  v11 = *(_QWORD *)(v6 + 648);
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v11 == v21 )
    goto LABEL_13;
  do
  {
    v13 = *(_QWORD *)v11;
    v14 = 0;
    if ( *(__int64 **)(v11 + 16) == a2
      && *(_OWORD *)(v11 + 38) == v22
      && *(_BYTE *)(v11 + 36) == a4
      && *(_DWORD *)(v11 + 56) == a1 )
    {
      v18 = 0;
      v14 = 1;
      *(_DWORD *)(v11 + 32) = a6;
      *(_DWORD *)(v11 + 24) = v12;
      *(_DWORD *)(v11 + 28) = a5;
    }
    if ( IppRefreshSitePrefixLifetimeHelper(v12, (__int64)v10, (_DWORD *)v11, 0xFFFFFFFF) && v14 )
      IppNotifySitePrefixChange(v11, 0);
    v11 = v13;
  }
  while ( v13 != v21 );
  if ( v18 )
  {
    v7 = a4;
LABEL_13:
    if ( a5 )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(*a2 + 120) + 17486LL)
        || (a1 ? (v15 = *((_DWORD *)a2 + 129)) : (v15 = *((_DWORD *)a2 + 128)), v15 < 0xA) )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u);
        if ( PoolWithTag )
        {
          _InterlockedIncrement((volatile signed __int32 *)a2 + 36);
          v17 = v22;
          *((_DWORD *)PoolWithTag + 8) = a6;
          *(_OWORD *)(PoolWithTag + 38) = v17;
          *((_QWORD *)PoolWithTag + 2) = a2;
          *((_DWORD *)PoolWithTag + 6) = v12;
          *((_DWORD *)PoolWithTag + 7) = a5;
          PoolWithTag[36] = v7;
          *((_DWORD *)PoolWithTag + 14) = a1;
          IppAddSitePrefixEntry((__int64)v10, (__int64)PoolWithTag);
        }
      }
    }
  }
  KeReleaseSpinLock(v10, NewIrql);
}

/*
 * XREFs of Ipv6pUpdateSitePrefix
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 * Callees:
 *     __security_check_cookie
 *     IppAddSitePrefixEntry
 *     IppNotifySitePrefixChange
 *     IppRefreshSitePrefixLifetimeHelper
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall Ipv6pUpdateSitePrefix(
        int a1,
        volatile signed __int64 *a2,
        __int64 a3,
        unsigned __int8 a4,
        int a5,
        int a6)
{
  volatile signed __int64 v6; // rbx
  char v7; // bp
  __int64 v9; // rdx
  __int64 v10; // rax
  char v12; // cl
  KSPIN_LOCK *v13; // r14
  __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  __int64 v16; // r13
  char v17; // bp
  char *Pool2; // rax
  __int64 v19; // r8
  __int128 v20; // xmm0
  char v21; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+22h] [rbp-66h]
  signed __int64 v24; // [rsp+28h] [rbp-60h]
  __int128 v25; // [rsp+30h] [rbp-58h]

  v6 = *a2;
  v7 = a4;
  v21 = 1;
  v9 = a4 >> 3;
  v10 = 0LL;
  v25 = 0LL;
  do
  {
    if ( (unsigned int)v10 < (unsigned int)v9 )
    {
      v12 = *(_BYTE *)(a3 + v10);
    }
    else
    {
      v12 = 0;
    }
    *((_BYTE *)&v25 + v10) = v12;
    v10 = (unsigned int)(v10 + 1);
  }
  while ( (unsigned int)v10 < 0x10 );
  if ( (a4 & 7) != 0 )
  {
    *((_BYTE *)&v25 + v9) = *(_BYTE *)(v9 + a3) & (-1 << (8 - (a4 & 7)));
  }
  v13 = (KSPIN_LOCK *)(v6 + 736);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 736));
  v24 = v6 + 744;
  v14 = *(_QWORD *)(v6 + 744);
  v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( v14 == v24 )
  {
    goto LABEL_20;
  }
  do
  {
    v16 = *(_QWORD *)v14;
    v17 = 0;
    if ( *(volatile signed __int64 **)(v14 + 16) == a2
      && *(_OWORD *)(v14 + 38) == v25
      && *(_BYTE *)(v14 + 36) == a4
      && *(_DWORD *)(v14 + 56) == a1 )
    {
      v21 = 0;
      v17 = 1;
      *(_DWORD *)(v14 + 32) = a6;
      *(_DWORD *)(v14 + 24) = v15;
      *(_DWORD *)(v14 + 28) = a5;
    }
    if ( IppRefreshSitePrefixLifetimeHelper(v15, (__int64)v13, v14, 0xFFFFFFFFLL) && v17 )
    {
      IppNotifySitePrefixChange(v14, 0);
    }
    v14 = v16;
  }
  while ( v16 != v24 );
  if ( v21 )
  {
    v7 = a4;
LABEL_20:
    if ( a5
      && (!*(_BYTE *)(*(_QWORD *)(*a2 + 40) + 19721LL) || *(_DWORD *)((char *)a2 + (a1 != 0 ? 4 : 0) + 512) < 0xAu) )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'gnpI');
      if ( Pool2 )
      {
        if ( _InterlockedIncrement64(a2 + 19) <= 1 )
        {
          __fastfail(0xEu);
        }
        v20 = v25;
        *((_DWORD *)Pool2 + 8) = a6;
        *(_OWORD *)(Pool2 + 38) = v20;
        *((_QWORD *)Pool2 + 2) = a2;
        *((_DWORD *)Pool2 + 6) = v15;
        *((_DWORD *)Pool2 + 7) = a5;
        Pool2[36] = v7;
        *((_DWORD *)Pool2 + 14) = a1;
        IppAddSitePrefixEntry((__int64)v13, (__int64)Pool2);
      }
      else if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"site prefix entry (IPNG)");
      }
    }
  }
  KeReleaseSpinLock(v13, NewIrql);
}

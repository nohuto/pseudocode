/*
 * XREFs of Ipv4pResetAutoConfiguredRoutes @ 0x1400CC2E8
 * Callers:
 *     IppResetAutoConfiguredSettings @ 0x1400CC2BC (IppResetAutoConfiguredSettings.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1401A3930 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1401A3CC8 (Icmpv4RouterSolicitationTimeout.c)
 *     Ipv4pStartAdvertising @ 0x1401A4190 (Ipv4pStartAdvertising.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppRefreshRouteLifetimes @ 0x140060AA0 (IppRefreshRouteLifetimes.c)
 *     IppStartUnicastRouteTimer @ 0x1400CB984 (IppStartUnicastRouteTimer.c)
 *     IppDeleteUnicastRoute @ 0x1400CBB48 (IppDeleteUnicastRoute.c)
 */

void __fastcall Ipv4pResetAutoConfiguredRoutes(_BYTE *a1, unsigned int a2)
{
  __int64 v2; // r15
  bool v3; // zf
  __int64 v6; // rsi
  char v7; // r13
  int i; // ecx
  __int64 v9; // rdx
  int v10; // r8d
  __int64 v11; // rdi
  __int64 v12; // rbx
  int v13; // [rsp+28h] [rbp-58h]
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  __int128 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-18h] BYREF
  __int16 v19; // [rsp+C0h] [rbp+40h] BYREF
  int v20; // [rsp+D0h] [rbp+50h] BYREF
  int v21; // [rsp+D8h] [rbp+58h]

  v2 = 0LL;
  v3 = (a1[392] & 2) == 0;
  v20 = 0;
  v17 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v19 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v3 )
  {
    v6 = *(_QWORD *)a1;
    v7 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)a1 + 256LL), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v6 + 264); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v6 + 320) )
        ;
    }
    v20 = 1;
    v16 = 0LL;
    v17 = 0LL;
    do
    {
      LOWORD(v13) = 0;
      v21 = PtEnumOverTable(*(_QWORD *)(v6 + 576), 0LL, 0LL, &v16, 0LL, v13, &v20, &v14);
      if ( !v20 )
        break;
      PtGetKey(v14, &v15, &v19);
      v11 = v14;
      while ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 8) - 8LL;
        if ( PtGetData(v11, v9) != v12 )
          v2 = v12;
        if ( *(_DWORD *)(v11 + 48) == 3 && *(_BYTE **)(v11 + 56) == a1 )
        {
          if ( a2 )
          {
            IppRefreshRouteLifetimes(v11);
            if ( *(_DWORD *)(v11 + 112) > a2 )
            {
              *(_DWORD *)(v11 + 112) = a2;
              if ( a2 < *(_DWORD *)(v11 + 116) )
                *(_DWORD *)(v11 + 116) = a2;
              IppStartUnicastRouteTimer(v6, v11);
            }
          }
          else
          {
            IppDeleteUnicastRoute(v6, v11);
            v7 = 1;
          }
        }
        v11 = v2;
        v2 = 0LL;
      }
    }
    while ( v21 != -1073741197 );
    if ( v7 )
      IppInvalidateDestinationCache(v6, v9, v10);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}

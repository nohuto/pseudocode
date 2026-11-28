/*
 * XREFs of Ipv6pResetAutoConfiguredRoutes @ 0x1C008C020
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008AEC8 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C008DB98 (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C017AC94 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C017B580 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C017B630 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C008264C (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppDeleteUnicastRoute @ 0x1C008BC14 (IppDeleteUnicastRoute.c)
 *     IppRefreshUnicastRoute @ 0x1C008BF6C (IppRefreshUnicastRoute.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C008C32C (IppUpdateUnicastRouteLifetimes.c)
 */

void __fastcall Ipv6pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v5; // r12
  __int64 v6; // r13
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rcx
  KSPIN_LOCK *v10; // rsi
  __int64 v11; // r12
  KIRQL v12; // r13
  __int64 *v13; // r8
  unsigned __int64 v14; // rbx
  unsigned int v15; // eax
  bool v16; // cf
  __int64 *v17; // rdi
  unsigned int v18; // r9d
  int v19; // [rsp+28h] [rbp-41h]
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  __int64 v21; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v22[8]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v23[3]; // [rsp+58h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+7h] BYREF
  char v25; // [rsp+D0h] [rbp+67h] BYREF
  int v26; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v27; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v5 = 0;
  v6 = *(_QWORD *)a1 + 192LL;
  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)a1 + 192LL, &LockHandle);
    v26 = 1;
    memset(v23, 0, sizeof(v23));
    do
    {
      LOWORD(v19) = 0;
      HIDWORD(v20) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *, __int64))PtEnumOverTable)(
                       *(_QWORD *)(v6 + 320),
                       0LL,
                       0LL,
                       v23,
                       0LL,
                       v19,
                       &v26,
                       &v21,
                       v20);
      if ( !v26 )
        break;
      PtGetKey(v21, v22, &v25);
      v7 = v21;
      if ( v21 )
      {
        do
        {
          v8 = *(_QWORD *)(v7 + 8) - 8LL;
          if ( PtGetData(v7) == v8 )
            v8 = 0LL;
          if ( *(_DWORD *)(v7 + 40) == 3 && *(_QWORD *)(v7 + 48) == a1 )
          {
            if ( a2 )
            {
              IppUpdateUnicastRouteLifetimes(v9, v7, &v20, &v27);
              if ( v27 > a2 )
              {
                v15 = v20;
                v16 = a2 < (unsigned int)v20;
                *(_DWORD *)(v7 + 100) = a2;
                if ( v16 )
                  v15 = a2;
                *(_DWORD *)(v7 + 104) = v15;
                IppRefreshUnicastRoute(v2, v7);
              }
            }
            else
            {
              IppDeleteUnicastRoute(v2, v7);
              v5 = 1;
            }
          }
          v7 = v8;
        }
        while ( v8 );
        v6 = v2 + 192;
      }
    }
    while ( HIDWORD(v20) != -1073741197 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
    v10 = (KSPIN_LOCK *)(v2 + 640);
    v11 = v2 + 648;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 640));
    v13 = *(__int64 **)(v2 + 648);
    v14 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v13 != (__int64 *)(v2 + 648) )
    {
      do
      {
        v17 = (__int64 *)*v13;
        if ( v13[2] == a1 )
          v18 = a2;
        else
          v18 = -1;
        IppRefreshSitePrefixLifetimeHelper(v14, (__int64)v10, v13, v18);
        v13 = v17;
      }
      while ( v17 != (__int64 *)v11 );
    }
    KeReleaseSpinLock(v10, v12);
    *(_DWORD *)(a1 + 508) = 0;
  }
}

/*
 * XREFs of Ipv6pResetAutoConfiguredRoutes @ 0x1400CBF08
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppRefreshRouteLifetimes @ 0x140060AA0 (IppRefreshRouteLifetimes.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x140099C28 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppComputeAutoConfiguredRoutePreferredLifetime @ 0x1400CB360 (IppComputeAutoConfiguredRoutePreferredLifetime.c)
 *     IppStartUnicastRouteTimer @ 0x1400CB984 (IppStartUnicastRouteTimer.c)
 *     IppDeleteUnicastRoute @ 0x1400CBB48 (IppDeleteUnicastRoute.c)
 */

void __fastcall Ipv6pResetAutoConfiguredRoutes(_BYTE *a1, unsigned int a2)
{
  __int64 v2; // r12
  bool v3; // zf
  __int64 v6; // rsi
  char v7; // r13
  int i; // ecx
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // r8d
  KSPIN_LOCK *v14; // r12
  KIRQL v15; // al
  _QWORD **v16; // rsi
  KIRQL v17; // r13
  __int64 v18; // rdx
  _QWORD *v19; // rax
  unsigned __int64 v20; // rdi
  _QWORD *v21; // rbx
  __int64 v22; // r9
  int v23; // [rsp+28h] [rbp-58h]
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  __int128 v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-18h] BYREF
  __int16 v29; // [rsp+C0h] [rbp+40h] BYREF
  int v30; // [rsp+D0h] [rbp+50h] BYREF
  int v31; // [rsp+D8h] [rbp+58h]

  v2 = 0LL;
  v3 = (a1[392] & 2) == 0;
  v30 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27 = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v29 = 0;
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
    v30 = 1;
    v26 = 0LL;
    v27 = 0LL;
    do
    {
      LOWORD(v23) = 0;
      v31 = PtEnumOverTable(*(_QWORD *)(v6 + 576), 0LL, 0LL, &v26, 0LL, v23, &v30, &v24);
      if ( !v30 )
        break;
      PtGetKey(v24, &v25, &v29);
      v10 = v24;
      while ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 8) - 8LL;
        if ( PtGetData(v10, v9) != v11 )
          v2 = v11;
        if ( *(_DWORD *)(v10 + 48) == 3 && *(_BYTE **)(v10 + 56) == a1 )
        {
          if ( a2 )
          {
            IppRefreshRouteLifetimes(v10);
            if ( *(_DWORD *)(v10 + 112) > a2 )
            {
              *(_DWORD *)(v10 + 112) = a2;
              if ( a2 < *(_DWORD *)(v10 + 116) )
                IppComputeAutoConfiguredRoutePreferredLifetime(a2, v10 + 116);
              IppStartUnicastRouteTimer(v6, v10);
            }
          }
          else
          {
            IppDeleteUnicastRoute(v6, v10);
            v7 = 1;
          }
        }
        v10 = v2;
        v2 = 0LL;
      }
    }
    while ( v31 != -1073741197 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
      IppInvalidateDestinationCache(v6, v12, v13);
    v14 = (KSPIN_LOCK *)(v6 + 736);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 736));
    v16 = (_QWORD **)(v6 + 744);
    v17 = v15;
    v18 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v19 = *v16;
    v20 = (v18 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v18) >> 1)) >> 8;
    if ( *v16 != v16 )
    {
      do
      {
        v21 = (_QWORD *)*v19;
        v22 = a2;
        if ( (_BYTE *)v19[2] != a1 )
          v22 = 0xFFFFFFFFLL;
        IppRefreshSitePrefixLifetimeHelper((unsigned int)v20, (__int64)v14, (__int64)v19, v22);
        v19 = v21;
      }
      while ( v21 != v16 );
    }
    KeReleaseSpinLock(v14, v17);
  }
}

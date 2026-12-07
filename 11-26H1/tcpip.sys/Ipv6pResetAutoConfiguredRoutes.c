/*
 * XREFs of Ipv6pResetAutoConfiguredRoutes
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings
 * Callees:
 *     IppComputeAutoConfiguredRoutePreferredLifetime
 *     IppDeleteUnicastRoute
 *     IppInvalidateDestinationCache
 *     IppRefreshRouteLifetimes
 *     IppRefreshSitePrefixLifetimeHelper
 *     IppStartUnicastRouteTimer
 */

void __fastcall Ipv6pResetAutoConfiguredRoutes(_BYTE *a1, unsigned int a2)
{
  __int64 v2; // r12
  bool v3; // zf
  __int64 v6; // rsi
  char v7; // r13
  int i; // ecx
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  KSPIN_LOCK *v13; // r12
  KIRQL v14; // al
  _QWORD **v15; // rsi
  KIRQL v16; // r13
  __int64 v17; // rdx
  _QWORD *v18; // rax
  unsigned __int64 v19; // rdi
  _QWORD *v20; // rbx
  __int64 v21; // r9
  __int64 v22; // [rsp+28h] [rbp-58h]
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  __int128 v25; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-18h] BYREF
  __int16 v28; // [rsp+C0h] [rbp+40h] BYREF
  int v29; // [rsp+D0h] [rbp+50h] BYREF
  int v30; // [rsp+D8h] [rbp+58h]

  v2 = 0LL;
  v3 = (a1[392] & 2) == 0;
  v29 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v26 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v28 = 0;
  if ( v3 )
  {
    v6 = *(_QWORD *)a1;
    v7 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)a1 + 256LL), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v6 + 264); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v6 + 320) )
      {
        ;
      }
    }
    v29 = 1;
    v25 = 0LL;
    v26 = 0LL;
    do
    {
      LOWORD(v22) = 0;
      v30 = PtEnumOverTable(*(_QWORD *)(v6 + 576), 0LL, 0LL, (__int64)&v25, 0LL, v22, (__int64)&v29, (__int64)&v23);
      if ( !v29 )
      {
        break;
      }
      PtGetKey(v23, (__int64)&v24, (__int64)&v28);
      v9 = v23;
      while ( v9 )
      {
        v10 = *(_QWORD *)(v9 + 8) - 8LL;
        if ( PtGetData(v9) != v10 )
        {
          v2 = v10;
        }
        if ( *(_DWORD *)(v9 + 48) == 3 && *(_BYTE **)(v9 + 56) == a1 )
        {
          if ( a2 )
          {
            IppRefreshRouteLifetimes(v9);
            if ( *(_DWORD *)(v9 + 112) > a2 )
            {
              *(_DWORD *)(v9 + 112) = a2;
              if ( a2 < *(_DWORD *)(v9 + 116) )
              {
                IppComputeAutoConfiguredRoutePreferredLifetime(a2, v9 + 116);
              }
              IppStartUnicastRouteTimer(v6, v9);
            }
          }
          else
          {
            IppDeleteUnicastRoute(v6, v9, 6);
            v7 = 1;
          }
        }
        v9 = v2;
        v2 = 0LL;
      }
    }
    while ( v30 != -1073741197 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
    {
      IppInvalidateDestinationCache(v6, v11, v12);
    }
    v13 = (KSPIN_LOCK *)(v6 + 736);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 736));
    v15 = (_QWORD **)(v6 + 744);
    v16 = v14;
    v17 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v18 = *v15;
    v19 = (v17 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v17) >> 1)) >> 8;
    if ( *v15 != v15 )
    {
      do
      {
        v20 = (_QWORD *)*v18;
        v21 = a2;
        if ( (_BYTE *)v18[2] != a1 )
        {
          v21 = 0xFFFFFFFFLL;
        }
        IppRefreshSitePrefixLifetimeHelper(v19, (__int64)v13, (__int64)v18, v21);
        v18 = v20;
      }
      while ( v20 != v15 );
    }
    KeReleaseSpinLock(v13, v16);
  }
}

/*
 * XREFs of KeInitializeTimerTable
 * Callers:
 *     KeInitSystem
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     KeInitializeDpc
 *     KiInitializeForceIdle
 *     KiInitializeTimer2Data
 */

__int64 __fastcall KeInitializeTimerTable(__int64 a1)
{
  unsigned int i; // edx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r11
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // rdi
  PVOID Pool2; // rdx
  __int64 v10; // rcx

  if ( !*(_DWORD *)(a1 + 36) )
  {
    if ( KiSerializeTimerExpiration )
    {
      if ( KiSerializeTimerExpiration != 1 )
      {
        KiSerializeTimerExpiration = 0;
      }
    }
    else
    {
      KiSerializeTimerExpiration = (unsigned __int8)guard_dispatch_icall_no_overrides(a1) != 0;
    }
    KiInitializeTimer2Data();
  }
  if ( !KiPendingTimerBitmaps[2 * *(unsigned __int8 *)(a1 + 208) + 1] )
  {
    v8 = 0x4000LL;
    if ( *(_BYTE *)(a1 + 208) )
    {
      if ( KiSerializeTimerExpiration )
      {
        Pool2 = 0LL;
      }
      else
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x4000uLL, 'bTeK');
        if ( !Pool2 )
        {
          return 3221225626LL;
        }
      }
    }
    else
    {
      Pool2 = &KiPendingTimersMask0;
      if ( KiSerializeTimerExpiration )
      {
        v8 = 32LL;
      }
    }
    v10 = 2LL * *(unsigned __int8 *)(a1 + 208);
    KiPendingTimerBitmaps[v10] = 8 * v8;
    KiPendingTimerBitmaps[v10 + 1] = (__int64)Pool2;
  }
  *(_DWORD *)(a1 + 14656) = SharedUserData.TickCount.LowPart;
  KeInitializeDpc((PRKDPC)(a1 + 33904), (PKDEFERRED_ROUTINE)KiTimerExpirationDpc, 0LL);
  if ( !*(_QWORD *)(a1 + 33960) )
  {
    *(_WORD *)(a1 + 33906) = *(_DWORD *)(a1 + 36) + 2048;
  }
  for ( i = 0; i < 2; ++i )
  {
    v3 = (unsigned __int64)i << 13;
    v4 = v3 + a1 + 17288;
    v5 = 0LL;
    do
    {
      v6 = v5++;
      v6 *= 32LL;
      *(_QWORD *)(v3 + a1 + v6 + 17280) = 0LL;
      *(_QWORD *)(v3 + a1 + v6 + 17296) = v6 + v4;
      *(_QWORD *)(v3 + a1 + v6 + 17288) = v6 + v4;
      *(_DWORD *)(v3 + a1 + v6 + 17308) = -1;
      *(_DWORD *)(v6 + v3 + a1 + 17304) = 0;
    }
    while ( v5 != 256 );
  }
  KiInitializeForceIdle(a1);
  return 0LL;
}

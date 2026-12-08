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

__int64 __fastcall KeInitializeTimerTable(struct _KPRCB *a1)
{
  unsigned int i; // edx
  unsigned __int64 v3; // rax
  char *v4; // r11
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // rdi
  PVOID Pool2; // rdx
  __int64 v10; // rcx

  if ( !a1->Number )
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
      KiSerializeTimerExpiration = (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)a1) != 0;
    }
    KiInitializeTimer2Data();
  }
  if ( !KiPendingTimerBitmaps[2 * a1->Group + 1] )
  {
    v8 = 0x4000LL;
    if ( a1->Group )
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
    v10 = 2LL * a1->Group;
    KiPendingTimerBitmaps[v10] = 8 * v8;
    KiPendingTimerBitmaps[v10 + 1] = (__int64)Pool2;
  }
  a1->LastTick = SharedUserData.TickCount.LowPart;
  KeInitializeDpc(&a1->TimerExpirationDpc, (PKDEFERRED_ROUTINE)KiTimerExpirationDpc, 0LL);
  if ( !a1->TimerExpirationDpc.DpcData )
  {
    a1->TimerExpirationDpc.Number = a1->Number + 2048;
  }
  for ( i = 0; i < 2; ++i )
  {
    v3 = (unsigned __int64)i << 13;
    v4 = (char *)&a1->TimerTable.TimerEntries[0][0].Entry + v3;
    v5 = 0LL;
    do
    {
      v6 = v5++;
      v6 *= 32LL;
      *(unsigned __int64 *)((char *)&a1->TimerTable.TimerEntries[0][0].Lock + v3 + v6) = 0LL;
      *(struct _LIST_ENTRY **)((char *)&a1->TimerTable.TimerEntries[0][0].Entry.Blink + v3 + v6) = (struct _LIST_ENTRY *)&v4[v6];
      *(struct _LIST_ENTRY **)((char *)&a1->TimerTable.TimerEntries[0][0].Entry.Flink + v3 + v6) = (struct _LIST_ENTRY *)&v4[v6];
      *(unsigned int *)((char *)&a1->TimerTable.TimerEntries[0][0].Time.HighPart + v3 + v6) = -1;
      *(unsigned int *)((char *)&a1->TimerTable.TimerEntries[0][0].Time.LowPart + v3 + v6) = 0;
    }
    while ( v5 != 256 );
  }
  KiInitializeForceIdle((__int64)a1);
  return 0LL;
}

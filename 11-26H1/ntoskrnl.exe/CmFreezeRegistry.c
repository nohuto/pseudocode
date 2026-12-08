/*
 * XREFs of CmFreezeRegistry
 * Callers:
 *     NtFreezeRegistry
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpDisableLazyFlush
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockHiveListShared
 *     CmpLockRegistryExclusive
 *     CmpReleaseShutdownRundown
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     CmThawRegistry
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveWriter
 *     KeLeaveCriticalRegion
 *     KiSetTimerEx
 */

__int64 __fastcall CmFreezeRegistry(int a1)
{
  int v2; // edi
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  _EX_RUNDOWN_REF *Count; // rsi
  int v5; // eax
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v7; // rbx
  _EX_RUNDOWN_REF *v8; // rsi

  if ( CmpAcquireShutdownRundown() )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState )
    {
      v2 = -1073741431;
      CmpUnlockRegistry();
    }
    else
    {
      v2 = 0;
      NextActiveHive = 0LL;
      CmpLockHiveListShared();
      Count = (_EX_RUNDOWN_REF *)CmpHiveListHead;
      while ( Count != (_EX_RUNDOWN_REF *)&CmpHiveListHead )
      {
        NextActiveHive = Count - 201;
        if ( ExAcquireRundownProtection_0(Count + 4) )
        {
          break;
        }
        Count = (_EX_RUNDOWN_REF *)Count->Count;
        NextActiveHive = 0LL;
      }
      CmpUnlockHiveList();
      for ( ; NextActiveHive; NextActiveHive = CmpGetNextActiveHive(NextActiveHive) )
      {
        if ( (NextActiveHive[20].Count & 3) == 0 )
        {
          *(_OWORD *)(NextActiveHive[8].Count + 4056) = *(_OWORD *)(NextActiveHive[8].Count + 112);
          *(_OWORD *)(NextActiveHive[8].Count + 4040) = *(_OWORD *)(NextActiveHive[8].Count + 148);
          *(_OWORD *)(NextActiveHive[8].Count + 4072) = *(_OWORD *)(NextActiveHive[8].Count + 128);
          *(_OWORD *)(NextActiveHive[8].Count + 112) = 0LL;
          *(_OWORD *)(NextActiveHive[8].Count + 148) = 0LL;
          *(_OWORD *)(NextActiveHive[8].Count + 128) = 0LL;
          *(_DWORD *)(NextActiveHive[8].Count + 164) = 0;
          if ( (NextActiveHive[515].Count & 0x300) != 0x100 && !LODWORD(NextActiveHive[13].Count) )
          {
            HvLockHiveWriter((__int64)NextActiveHive);
            HvMarkBaseBlockDirty((__int64)NextActiveHive);
            HvUnlockHiveWriter((__int64)NextActiveHive);
          }
        }
      }
      v5 = CmFreezeThawTimeoutInSeconds;
      CmpFreezeThawState = 1;
      if ( a1 )
      {
        v5 = a1;
      }
      KiSetTimerEx((unsigned __int64)&CmpFreezeThawTimer, -10000000LL * v5, 0, 0, (__int64)&CmpFreezeThawDpc);
      CmpDisableLazyFlush(2u);
      CmpUnlockRegistry();
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v7 = 0LL;
      CmpLockHiveListShared();
      v8 = (_EX_RUNDOWN_REF *)CmpHiveListHead;
      while ( v8 != (_EX_RUNDOWN_REF *)&CmpHiveListHead )
      {
        v7 = v8 - 201;
        if ( ExAcquireRundownProtection_0(v8 + 4) )
        {
          break;
        }
        v8 = (_EX_RUNDOWN_REF *)v8->Count;
        v7 = 0LL;
      }
      CmpUnlockHiveList();
      while ( v7 )
      {
        if ( (v7[20].Count & 3) == 0 )
        {
          v2 = CmpFlushHive((ULONG_PTR)v7, 13);
          if ( v2 < 0 )
          {
            ExReleaseRundownProtection_0(v7 + 205);
            CmThawRegistry();
            v2 = -1073741491;
            break;
          }
        }
        v7 = CmpGetNextActiveHive(v7);
      }
      KeLeaveCriticalRegion();
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return (unsigned int)v2;
}

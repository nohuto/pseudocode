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

__int64 __fastcall CmFreezeRegistry(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  int v4; // edi
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  _EX_RUNDOWN_REF *Count; // rsi
  int v7; // eax
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v9; // rbx
  _EX_RUNDOWN_REF *v10; // rsi

  v3 = a1;
  if ( (unsigned __int8)CmpAcquireShutdownRundown(a1, a2, a3) )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState )
    {
      v4 = -1073741431;
      CmpUnlockRegistry();
    }
    else
    {
      v4 = 0;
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
      v7 = CmFreezeThawTimeoutInSeconds;
      CmpFreezeThawState = 1;
      if ( v3 )
      {
        v7 = v3;
      }
      KiSetTimerEx((unsigned __int64)&CmpFreezeThawTimer, -10000000LL * v7, 0, 0, (__int64)&CmpFreezeThawDpc);
      CmpDisableLazyFlush(2u);
      CmpUnlockRegistry();
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v9 = 0LL;
      CmpLockHiveListShared();
      v10 = (_EX_RUNDOWN_REF *)CmpHiveListHead;
      while ( v10 != (_EX_RUNDOWN_REF *)&CmpHiveListHead )
      {
        v9 = v10 - 201;
        if ( ExAcquireRundownProtection_0(v10 + 4) )
        {
          break;
        }
        v10 = (_EX_RUNDOWN_REF *)v10->Count;
        v9 = 0LL;
      }
      CmpUnlockHiveList();
      while ( v9 )
      {
        if ( (v9[20].Count & 3) == 0 )
        {
          v4 = CmpFlushHive((ULONG_PTR)v9, 13);
          if ( v4 < 0 )
          {
            ExReleaseRundownProtection_0(v9 + 205);
            CmThawRegistry();
            v4 = -1073741491;
            break;
          }
        }
        v9 = CmpGetNextActiveHive(v9);
      }
      KeLeaveCriticalRegion();
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return (unsigned int)v4;
}

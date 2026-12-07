/*
 * XREFs of CmpDoFlushNextHive
 * Callers:
 *     <none>
 * Callees:
 *     CmpDoQueueLateUnloadWorker
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockHiveListShared
 *     CmpLockRegistryFreezeAware
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     ExAcquireRundownProtection_0
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 */

char __fastcall CmpDoFlushNextHive(_BYTE *a1, unsigned __int64 *a2)
{
  unsigned __int64 v4; // rbp
  char v5; // si
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  _EX_RUNDOWN_REF *Count; // rdi
  __int64 v8; // rdx
  volatile unsigned __int64 InterruptTimeBias; // rcx
  struct _KLOCK_ENTRIES *v10; // r9
  unsigned __int64 i; // r8
  unsigned __int64 v12; // rdi

  if ( BYTE1(NlsMbOemCodePageTag) )
  {
    return 0;
  }
  v4 = -1LL;
  v5 = 0;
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
  if ( NextActiveHive )
  {
    for ( i = 0xFFFFF780000003B0uLL; ; i = 0xFFFFF780000003B0uLL )
    {
      v12 = -1LL;
      if ( (NextActiveHive[20].Count & 3) == 0 )
      {
        if ( !LODWORD(NextActiveHive[13].Count) && !BYTE3(NextActiveHive[24].Ptr) )
        {
          if ( (NextActiveHive[529].Count & 1) == 0 )
          {
            CmpFlushHive((ULONG_PTR)NextActiveHive, 34);
          }
          goto LABEL_12;
        }
        InterruptTimeBias = SharedUserData.InterruptTimeBias;
        v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
        i = NextActiveHive[518].Count + 10000000LL * (unsigned int)dword_140E02150;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias < i )
        {
          v12 = i - v8;
          goto LABEL_28;
        }
        if ( (int)CmpFlushHive((ULONG_PTR)NextActiveHive, 18) < 0 )
        {
          *a1 = 1;
          v12 = 10000000LL * (unsigned int)dword_140E0215C;
LABEL_28:
          v5 = 1;
        }
      }
LABEL_12:
      if ( LOBYTE(NextActiveHive[369].Count) == 1 )
      {
        LOCK_HIVE_LOAD(InterruptTimeBias, v8, i, v10);
        CmpLockRegistryFreezeAware(0);
        if ( LOBYTE(NextActiveHive[369].Count) == 1 )
        {
          CmpDoQueueLateUnloadWorker((__int64)NextActiveHive);
        }
        CmpUnlockRegistry();
        UNLOCK_HIVE_LOAD();
      }
      if ( v12 >= v4 )
      {
        v12 = v4;
      }
      v4 = v12;
      NextActiveHive = CmpGetNextActiveHive(NextActiveHive);
      if ( !NextActiveHive )
      {
        if ( v5 )
        {
          *a2 = v12;
        }
        return v5;
      }
    }
  }
  return v5;
}

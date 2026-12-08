/*
 * XREFs of CmpUnlockHashEntry
 * Callers:
 *     CmpDoParseKey
 *     CmpDrainDelayDerefContext
 *     CmpWalkOneLevel
 * Callees:
 *     CmpDeleteKcbCache
 *     CmpLockHiveListExclusive
 *     CmpReleaseGlobalQuota
 *     CmpUnlockHiveList
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     HvFreeDirtyData
 *     KeAbPostRelease
 */

void __fastcall CmpUnlockHashEntry(char *P, unsigned int a2)
{
  struct _LIST_ENTRY *v3; // rdi
  signed __int64 Flink; // rax
  signed __int64 v5; // r8
  struct _LIST_ENTRY *v6; // rtt
  char *v7; // rdi
  __int64 v8; // rax
  char **v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx

  v3 = (struct _LIST_ENTRY *)(*((_QWORD *)P + 206)
                            + 24LL
                            * (((101027 * (a2 ^ (a2 >> 9))) ^ ((101027 * (a2 ^ (a2 >> 9))) >> 9)) & (*((_DWORD *)P + 414) - 1)));
  v3->Blink = 0LL;
  _m_prefetchw(v3);
  Flink = (signed __int64)v3->Flink;
  v5 = (signed __int64)&v3->Flink[-1];
  if ( (unsigned __int64)v3->Flink >> 4 <= 1 )
  {
    v5 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v6 = v3->Flink,
        v6 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v3, v5, Flink)) )
  {
    ExfReleasePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 1060, 0xFFFFFFFF) == 1 )
  {
    v7 = P + 1608;
    if ( *(char **)v7 != v7 )
    {
      CmpLockHiveListExclusive();
      v8 = *(_QWORD *)v7;
      if ( *(char **)(*(_QWORD *)v7 + 8LL) != v7 || (v9 = (char **)*((_QWORD *)P + 202), *v9 != v7) )
      {
        __fastfail(3u);
      }
      *v9 = (char *)v8;
      *(_QWORD *)(v8 + 8) = v9;
      CmpUnlockHiveList();
    }
    *(_DWORD *)P = -1160724768;
    HvFreeDirtyData((__int64)P);
    CmpDeleteKcbCache((__int64)P);
    v10 = (void *)*((_QWORD *)P + 232);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'bNMC');
    }
    v11 = (void *)*((_QWORD *)P + 230);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, '  MC');
    }
    v12 = (void *)*((_QWORD *)P + 234);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    v13 = (void *)*((_QWORD *)P + 603);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    CmpReleaseGlobalQuota(0x12E0u);
    ExFreePoolWithTag(P, 0);
  }
}

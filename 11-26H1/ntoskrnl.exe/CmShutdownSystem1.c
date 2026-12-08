/*
 * XREFs of CmShutdownSystem1
 * Callers:
 *     CmShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     CmCloseRmHandle
 *     CmCloseTmHandle
 *     CmFcShutdownSystem
 *     CmpAttachToRegistryProcess
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpDetachFromRegistryProcess
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpRecordShutdownStopTime
 *     CmpShutdownWorkers
 *     CmpTraceShutdownFlushStart
 *     CmpTraceShutdownFlushStop
 *     CmpTraceShutdownStart
 *     CmpUnlockRegistry
 *     CmpWaitForHiveLoadUnloadRundownRelease
 *     CmShutdownCmRM
 *     HvLockHiveFlusherExclusive
 *     HvMarkBaseBlockDirty
 *     HvpMakeHiveReadOnly
 *     HvUnlockHiveFlusherExclusive
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

__int64 CmShutdownSystem1()
{
  _EX_RUNDOWN_REF *i; // rcx
  void *v1; // rdi
  char v2; // dl
  void *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  _EX_RUNDOWN_REF *j; // rax
  unsigned __int64 Count; // rdx
  unsigned __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  _EX_RUNDOWN_REF *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // edx
  _EX_RUNDOWN_REF *k; // rcx
  _EX_RUNDOWN_REF *v20; // rax
  _EX_RUNDOWN_REF *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  struct _KLOCK_ENTRIES *v24; // r9
  _EX_RUNDOWN_REF *m; // rcx
  _EX_RUNDOWN_REF *v26; // rbx
  _EX_RUNDOWN_REF *n; // rcx
  _EX_RUNDOWN_REF *v28; // rax
  ULONG_PTR v29; // rbx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  CmpTraceShutdownStart();
  CmpWaitForHiveLoadUnloadRundownRelease();
  CmpAttachToRegistryProcess(&ApcState);
  for ( i = 0LL; ; i = NextActiveHive )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    if ( !NextActiveHive )
    {
      break;
    }
    LOCK_HIVE_LOAD(v5, v4, v7, v8);
    CmpLockRegistryExclusive();
    v1 = (void *)CmCloseRmHandle(NextActiveHive[520].Count, 1);
    v3 = (void *)CmCloseTmHandle(NextActiveHive[520].Count, v2);
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    if ( v1 )
    {
      ZwClose(v1);
      ZwClose(v3);
    }
  }
  LOCK_HIVE_LOAD(v5, v4, v7, v8);
  CmpLockRegistryExclusive();
  for ( j = CmpGetNextActiveHive(0LL); ; j = CmpGetNextActiveHive(v15) )
  {
    v15 = j;
    if ( !j )
    {
      break;
    }
    Count = j[520].Count;
    if ( Count )
    {
      v11 = j[8].Count;
      v12 = *(_DWORD *)(v11 + 144);
      v13 = v12 & 0xFFFFFFFE;
      v14 = v12 | 1;
      if ( *(_QWORD *)(Count + 16) != Count + 16 )
      {
        v13 = v14;
      }
      *(_DWORD *)(v11 + 144) = v13;
      HvMarkBaseBlockDirty((__int64)v15);
    }
  }
  if ( CmRmSystem )
  {
    v16 = qword_140E09B30;
    v17 = *(_QWORD *)(qword_140E09B30 + 64);
    v18 = *(_DWORD *)(v17 + 144) & 0xFFFFFFFE;
    if ( *((PVOID *)CmRmSystem + 2) != (char *)CmRmSystem + 16 )
    {
      v18 = *(_DWORD *)(v17 + 144) | 1;
    }
    *(_DWORD *)(v17 + 144) = v18;
    HvMarkBaseBlockDirty(v16);
  }
  for ( k = 0LL; ; k = v21 )
  {
    v20 = CmpGetNextActiveHive(k);
    v21 = v20;
    if ( !v20 )
    {
      break;
    }
    CmShutdownCmRM(v20[520].Count, 0);
  }
  if ( !(_BYTE)CmFirstTime )
  {
    CmpShutdownWorkers();
  }
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  CmFcShutdownSystem(1LL, v22, v23, v24);
  CmpRecordShutdownStopTime();
  for ( m = 0LL; ; m = v26 )
  {
    v26 = CmpGetNextActiveHive(m);
    if ( !v26 )
    {
      break;
    }
    CmpLockRegistry();
    HvpMakeHiveReadOnly((__int64)v26);
    CmpUnlockRegistry();
  }
  CmpTraceShutdownFlushStart();
  for ( n = 0LL; ; n = (_EX_RUNDOWN_REF *)v29 )
  {
    v28 = CmpGetNextActiveHive(n);
    v29 = (ULONG_PTR)v28;
    if ( !v28 )
    {
      break;
    }
    CmpBecomeActiveFlusherAndReconciler((__int64)v28);
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(v29);
    *(_DWORD *)(v29 + 164) |= 4u;
    HvUnlockHiveFlusherExclusive(v29);
    CmpUnlockRegistry();
    CmpFinishBeingActiveFlusherAndReconciler(v29);
    if ( !BYTE1(NlsMbOemCodePageTag) && (*(_DWORD *)(v29 + 160) & 2) == 0 )
    {
      *(_BYTE *)(v29 + 4792) = (int)CmpFlushHive(v29, 76) >= 0;
    }
  }
  CmpTraceShutdownFlushStop();
  return CmpDetachFromRegistryProcess((__int64)&ApcState);
}

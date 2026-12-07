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

__int64 __fastcall CmShutdownSystem1(__int64 a1)
{
  _EX_RUNDOWN_REF *i; // rcx
  void *v2; // rdi
  char v3; // dl
  void *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  _EX_RUNDOWN_REF *j; // rax
  unsigned __int64 Count; // rdx
  unsigned __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  _EX_RUNDOWN_REF *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r9
  unsigned int v19; // edx
  _EX_RUNDOWN_REF *k; // rcx
  _EX_RUNDOWN_REF *v21; // rax
  _EX_RUNDOWN_REF *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r8
  struct _KLOCK_ENTRIES *v25; // r9
  _EX_RUNDOWN_REF *m; // rcx
  _EX_RUNDOWN_REF *v27; // rbx
  _EX_RUNDOWN_REF *n; // rcx
  _EX_RUNDOWN_REF *v29; // rax
  ULONG_PTR v30; // rbx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  CmpTraceShutdownStart(a1);
  CmpWaitForHiveLoadUnloadRundownRelease();
  CmpAttachToRegistryProcess(&ApcState);
  for ( i = 0LL; ; i = NextActiveHive )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    if ( !NextActiveHive )
    {
      break;
    }
    LOCK_HIVE_LOAD(v6, v5, v8, v9);
    CmpLockRegistryExclusive();
    v2 = (void *)CmCloseRmHandle(NextActiveHive[520].Count, 1);
    v4 = (void *)CmCloseTmHandle(NextActiveHive[520].Count, v3);
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    if ( v2 )
    {
      ZwClose(v2);
      ZwClose(v4);
    }
  }
  LOCK_HIVE_LOAD(v6, v5, v8, v9);
  CmpLockRegistryExclusive();
  for ( j = CmpGetNextActiveHive(0LL); ; j = CmpGetNextActiveHive(v16) )
  {
    v16 = j;
    if ( !j )
    {
      break;
    }
    Count = j[520].Count;
    if ( Count )
    {
      v12 = j[8].Count;
      v13 = *(_DWORD *)(v12 + 144);
      v14 = v13 & 0xFFFFFFFE;
      v15 = v13 | 1;
      if ( *(_QWORD *)(Count + 16) != Count + 16 )
      {
        v14 = v15;
      }
      *(_DWORD *)(v12 + 144) = v14;
      HvMarkBaseBlockDirty((__int64)v16);
    }
  }
  if ( CmRmSystem )
  {
    v17 = qword_140E09B30;
    v18 = *(_QWORD *)(qword_140E09B30 + 64);
    v19 = *(_DWORD *)(v18 + 144) & 0xFFFFFFFE;
    if ( *((PVOID *)CmRmSystem + 2) != (char *)CmRmSystem + 16 )
    {
      v19 = *(_DWORD *)(v18 + 144) | 1;
    }
    *(_DWORD *)(v18 + 144) = v19;
    HvMarkBaseBlockDirty(v17);
  }
  for ( k = 0LL; ; k = v22 )
  {
    v21 = CmpGetNextActiveHive(k);
    v22 = v21;
    if ( !v21 )
    {
      break;
    }
    CmShutdownCmRM(v21[520].Count, 0);
  }
  if ( !(_BYTE)CmFirstTime )
  {
    CmpShutdownWorkers();
  }
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  CmFcShutdownSystem(1LL, v23, v24, v25);
  CmpRecordShutdownStopTime();
  for ( m = 0LL; ; m = v27 )
  {
    v27 = CmpGetNextActiveHive(m);
    if ( !v27 )
    {
      break;
    }
    CmpLockRegistry();
    HvpMakeHiveReadOnly((__int64)v27);
    CmpUnlockRegistry();
  }
  CmpTraceShutdownFlushStart();
  for ( n = 0LL; ; n = (_EX_RUNDOWN_REF *)v30 )
  {
    v29 = CmpGetNextActiveHive(n);
    v30 = (ULONG_PTR)v29;
    if ( !v29 )
    {
      break;
    }
    CmpBecomeActiveFlusherAndReconciler((__int64)v29);
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(v30);
    *(_DWORD *)(v30 + 164) |= 4u;
    HvUnlockHiveFlusherExclusive(v30);
    CmpUnlockRegistry();
    CmpFinishBeingActiveFlusherAndReconciler(v30);
    if ( !BYTE1(NlsMbOemCodePageTag) && (*(_DWORD *)(v30 + 160) & 2) == 0 )
    {
      *(_BYTE *)(v30 + 4792) = (int)CmpFlushHive(v30, 76) >= 0;
    }
  }
  CmpTraceShutdownFlushStop();
  return CmpDetachFromRegistryProcess((__int64)&ApcState);
}

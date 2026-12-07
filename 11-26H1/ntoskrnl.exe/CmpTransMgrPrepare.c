/*
 * XREFs of CmpTransMgrPrepare
 * Callers:
 *     CmKtmNotification
 *     CmpRmUnDoPhase
 * Callees:
 *     __security_check_cookie
 *     CmListGetNextElement
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockHiveListShared
 *     CmpLockRegistry
 *     CmpTransMgrSyncHive
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     ExAcquireRundownProtection_0
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseRundownProtection_0
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveWriter
 *     HvpMarkDirty
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveWriter
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

__int64 __fastcall CmpTransMgrPrepare(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  char v8; // si
  char *NextElement; // rax
  _EX_RUNDOWN_REF *v10; // rbx
  _EX_RUNDOWN_REF *NextActiveHive; // rdi
  _EX_RUNDOWN_REF *Count; // rbx
  unsigned int v13; // edx
  __int64 i; // rcx
  int v15; // ebx
  ULONG_PTR v16; // rdi
  _EX_RUNDOWN_REF *v18; // rcx
  _EX_RUNDOWN_REF *v19; // rdi
  _QWORD *v20; // [rsp+20h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-70h] BYREF

  *a4 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  *a3 = 0;
  LOCK_TRANSACTION_LIST();
  v8 = 1;
  *(_DWORD *)(a2 + 48) |= 1u;
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)(a2 + 16) != a2 + 16 )
  {
    CmpAttachToRegistryProcess(&ApcState);
    CmpLockRegistry();
    v20 = 0LL;
    while ( 1 )
    {
      NextElement = CmListGetNextElement((_QWORD **)(a2 + 16), &v20, 0);
      if ( !NextElement )
      {
        break;
      }
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NextElement + 6) + 32LL) + 4160LL) == a1 )
      {
        ++*a3;
      }
    }
    v10 = *(_EX_RUNDOWN_REF **)(a1 + 80);
    if ( v10 )
    {
      v19 = v10 + 205;
      if ( ExAcquireRundownProtection_0(v10 + 205) )
      {
        CmpUnlockRegistry();
        v15 = CmpTransMgrSyncHive((ULONG_PTR)v10);
        v18 = v19;
LABEL_28:
        ExReleaseRundownProtection_0(v18);
        goto LABEL_25;
      }
      v15 = 0;
    }
    else
    {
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
      while ( NextActiveHive )
      {
        if ( NextActiveHive[520].Count == a1 && (NextActiveHive[20].Count & 2) == 0 )
        {
          v13 = *(_DWORD *)(a2 + 112);
          if ( v13 )
          {
            for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
            {
              if ( NextActiveHive == *(_EX_RUNDOWN_REF **)(a2 + 8 * i + 120) )
              {
                goto LABEL_20;
              }
            }
          }
          else
          {
LABEL_20:
            CmpUnlockRegistry();
            v15 = CmpTransMgrSyncHive((ULONG_PTR)NextActiveHive);
            if ( v15 < 0 )
            {
              v18 = NextActiveHive + 205;
              goto LABEL_28;
            }
            CmpLockRegistry();
          }
        }
        NextActiveHive = CmpGetNextActiveHive(NextActiveHive);
      }
      v16 = qword_140E09B30;
      if ( (*(_DWORD *)(*(_QWORD *)(qword_140E09B30 + 64) + 144LL) & 1) != 0 )
      {
        goto LABEL_24;
      }
      HvLockHiveFlusherExclusive(qword_140E09B30);
      HvLockHiveWriter(v16);
      v15 = HvpMarkDirty(v16, 0, 32, 0);
      HvUnlockHiveWriter(v16);
      if ( v15 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v16 + 64) + 144LL) |= 1u;
        HvUnlockHiveFlusherExclusive(v16);
        CmpUnlockRegistry();
        v8 = 0;
        if ( (int)CmpFlushHive(v16, 0) >= 0 )
        {
LABEL_24:
          v15 = 0;
          if ( v8 )
          {
            goto LABEL_31;
          }
          goto LABEL_25;
        }
        v15 = -1073741670;
LABEL_25:
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        return (unsigned int)v15;
      }
      HvUnlockHiveFlusherExclusive(v16);
    }
LABEL_31:
    CmpUnlockRegistry();
    goto LABEL_25;
  }
  *a4 = 1;
  return 0;
}

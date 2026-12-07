/*
 * XREFs of CmpLateUnloadHiveWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAttachToRegistryProcess
 *     CmpCompleteUnloadKey
 *     CmpDecrementAppHiveUnloadCount
 *     CmpDereferenceHive
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpLockRegistry
 *     CmpLockRegistryFreezeAware
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpTryToRundownHive
 *     CmpUnlockRegistry
 *     ExfUnblockPushLock
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 */

_KAFFINITY_EX *__fastcall CmpLateUnloadHiveWorker(PVOID P)
{
  char v2; // bl
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  BOOLEAN UnloadRundown; // r14
  int v8; // eax
  char v9; // si
  __int64 v10; // rdx
  ULONG_PTR v11; // rbx
  __int64 v12; // rdx
  signed __int32 v14[8]; // [rsp+0h] [rbp-59h] BYREF
  int v15; // [rsp+20h] [rbp-39h] BYREF
  __int128 v16; // [rsp+28h] [rbp-31h] BYREF
  __int64 v17; // [rsp+38h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-19h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v16);
  v2 = 0;
  *((_DWORD *)P + (_InterlockedExchangeAdd((volatile signed __int32 *)P + 1061, 1u) & 0x7F) + 1062) = 22;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( UnloadRundown )
  {
    LOCK_HIVE_LOAD(v4, v3, v5, v6);
    CmpLockRegistryFreezeAware(1);
    v8 = *((_DWORD *)P + 40);
    v2 = 6;
    v15 = 6;
    if ( (v8 & 0x40) != 0 )
    {
      *((_DWORD *)P + (_InterlockedExchangeAdd((volatile signed __int32 *)P + 1061, 1u) & 0x7F) + 1062) = 23;
    }
    else if ( *((_BYTE *)P + 2952) )
    {
      v9 = 0;
      v10 = *((_QWORD *)P + 368);
      if ( (*((_DWORD *)P + 1030) & 0x20) != 0 )
      {
        v9 = 1;
        ++CmpActiveAppHiveUnloadCount;
      }
      if ( CmpTryToRundownHive((_EX_RUNDOWN_REF *)P, v10) )
      {
        v11 = *((_QWORD *)P + 368);
        *((_DWORD *)P + (_InterlockedExchangeAdd((volatile signed __int32 *)P + 1061, 1u) & 0x7F) + 1062) = 30;
        CmpAttachToRegistryProcess(&ApcState);
        CmpCompleteUnloadKey(v11, v12, &v15);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        CmpLockRegistry();
        CmpDereferenceKeyControlBlock(v11);
        CmpUnlockRegistry();
        v2 = v15;
      }
      else if ( v9 )
      {
        CmpDecrementAppHiveUnloadCount();
      }
    }
    else
    {
      *((_DWORD *)P + (_InterlockedExchangeAdd((volatile signed __int32 *)P + 1061, 1u) & 0x7F) + 1062) = 25;
    }
  }
  else
  {
    *((_DWORD *)P + (_InterlockedExchangeAdd((volatile signed __int32 *)P + 1061, 1u) & 0x7F) + 1062) = 24;
  }
  *((_DWORD *)P + 1202) = 0;
  if ( (v2 & 2) != 0 )
  {
    CmpUnlockRegistry();
  }
  _InterlockedOr(v14, 0);
  if ( *((_QWORD *)P + 602) )
  {
    ExfUnblockPushLock((__int64)P + 4816, 0LL);
  }
  if ( (v2 & 4) != 0 )
  {
    UNLOCK_HIVE_LOAD();
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  CmpDereferenceHive((char *)P);
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v16);
}

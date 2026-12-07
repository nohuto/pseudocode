/*
 * XREFs of CmpLoadKeyCommon
 * Callers:
 *     CmLoadAppKey
 *     CmLoadKey
 * Callees:
 *     __security_check_cookie
 *     CmpAddToHiveFileList
 *     CmpAttachToRegistryProcess
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpFlushHive
 *     CmpInitCmRM
 *     CmpIsKeyDeletedForKeyBody
 *     CmpJoinClassOfTrust
 *     CmpLinkHiveToMaster
 *     CmpLockHiveListExclusive
 *     CmpLockRegistryFreezeAware
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpRecheckHiveVolumePolicy
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpSetGlobalQuotaAllowed
 *     CmpTrimHive
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     CmpVEAddHiveToSIDMappingTable
 *     CmRmFinalizeRecovery
 *     LOCK_HIVE_LOAD
 *     SetFailureLocation
 *     TmEnableCallbacks
 *     UNLOCK_HIVE_LOAD
 */

__int64 __fastcall CmpLoadKeyCommon(
        __int64 P,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _KEVENT *a6,
        char a7,
        volatile signed __int64 **a8,
        char a9,
        char a10,
        _OWORD *a11)
{
  __int16 v12; // r12
  char *v14; // rbx
  int v15; // r14d
  _DWORD *v16; // rdi
  int v17; // eax
  unsigned int v18; // edi
  volatile signed __int64 *v19; // rdi
  volatile signed __int64 **v20; // rsi
  _QWORD *v21; // rcx
  int v22; // eax
  int v23; // r9d
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  struct _KLOCK_ENTRIES *v29; // r9
  int v31; // [rsp+20h] [rbp-89h]
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp-49h] BYREF
  volatile signed __int64 **v33; // [rsp+68h] [rbp-41h]
  PRKEVENT Event; // [rsp+70h] [rbp-39h]
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-31h] BYREF

  *(_DWORD *)(P + 160) |= 0x20u;
  v12 = a3;
  Event = a6;
  v14 = (char *)P;
  v33 = a8;
  BugCheckParameter2 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  *(_QWORD *)(P + 4176) = KeGetCurrentThread();
  v15 = a3 & 0x10;
  if ( (a3 & 0x10) != 0 )
  {
    P = *(unsigned int *)(P + 4120);
    *((_DWORD *)v14 + 1030) = P | 0x20;
    if ( (a3 & 0x20) != 0 )
    {
      P = (unsigned int)P | 0x60;
      *((_DWORD *)v14 + 1030) = P;
    }
  }
  *((_DWORD *)v14 + 1030) |= 1u;
  LOCK_HIVE_LOAD(P, a2, a3, (struct _KLOCK_ENTRIES *)a4);
  CmpLockRegistryFreezeAware(1);
  if ( a4 && !v15 )
  {
    if ( CmpIsKeyDeletedForKeyBody(a4, 0LL) )
    {
      v18 = -1073741444;
      v31 = 16;
      goto LABEL_16;
    }
    v22 = CmpJoinClassOfTrust((__int64)v14, *(_QWORD *)(*(_QWORD *)(a4 + 8) + 32LL), a7);
    v18 = v22;
    if ( v22 < 0 )
    {
      v31 = 32;
      goto LABEL_35;
    }
    v22 = CmpVEAddHiveToSIDMappingTable((__int64)v14, a2);
    v18 = v22;
    if ( v22 < 0 )
    {
      v31 = 48;
LABEL_35:
      v23 = v22;
      goto LABEL_36;
    }
  }
  v16 = 0LL;
  if ( a5 )
  {
    v22 = CmpPerformKeyBodyDeletionCheck(a5, 0LL);
    v18 = v22;
    if ( v22 < 0 )
    {
      v31 = 64;
      goto LABEL_35;
    }
    v16 = *(_DWORD **)(a5 + 8);
    if ( (v16[46] & 0x40000) == 0 )
    {
      v18 = -1073741811;
      v31 = 80;
LABEL_16:
      v23 = v18;
LABEL_36:
      SetFailureLocation((__int64)a11, 0, 29, v23, v31);
LABEL_42:
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      CmpAttachToRegistryProcess(&ApcState);
      CmpDestroyHive(v14);
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      goto LABEL_31;
    }
  }
  CmpUnlockRegistry();
  v17 = CmpLinkHiveToMaster(
          *(unsigned __int16 **)(a2 + 16),
          *(_QWORD *)(a2 + 8),
          (__int64)v14,
          a9,
          0x200u,
          v15 != 0,
          Event,
          *(_QWORD *)(a2 + 32),
          v16,
          (__int64)&BugCheckParameter2,
          0,
          a11);
  v18 = v17;
  if ( v17 < 0 )
  {
    SetFailureLocation((__int64)a11, 0, 29, v17, 96);
    CmpLockRegistryFreezeAware(1);
    goto LABEL_42;
  }
  v19 = (volatile signed __int64 *)BugCheckParameter2;
  if ( (v12 & 0x800) != 0 )
  {
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)BugCheckParameter2);
    v20 = v33;
    *v33 = v19;
  }
  else
  {
    v20 = v33;
  }
  CmpLockRegistryFreezeAware(1);
  if ( v15 )
  {
    CmpReferenceKeyControlBlockUnsafe(*((volatile signed __int64 **)v14 + 368));
    *v20 = (volatile signed __int64 *)*((_QWORD *)v14 + 368);
  }
  CmpLockHiveListExclusive();
  v21 = (_QWORD *)qword_140FD8D50;
  if ( *(__int64 **)qword_140FD8D50 != &CmpHiveListHead )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v14 + 202) = qword_140FD8D50;
  *((_QWORD *)v14 + 201) = &CmpHiveListHead;
  *v21 = v14 + 1608;
  qword_140FD8D50 = (__int64)(v14 + 1608);
  CmpUnlockHiveList();
  CmpUnlockRegistry();
  CmpAttachToRegistryProcess(&ApcState);
  CmpRecheckHiveVolumePolicy((__int64)v14);
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  CmpDereferenceKeyControlBlockUnsafe(v19);
  UNLOCK_HIVE_LOAD();
  if ( (v12 & 0x110) == 0 )
  {
    LOBYTE(v24) = a10;
    CmpInitCmRM((__int64)v14, v24);
    *((_DWORD *)v14 + 1030) |= 8u;
  }
  if ( a9 )
  {
    CmpAttachToRegistryProcess(&ApcState);
    CmpFlushHive((ULONG_PTR)v14, 4);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( !v15 )
  {
    CmpAddToHiveFileList((__int64)v14);
  }
  v25 = *((_QWORD *)v14 + 520);
  if ( v25 )
  {
    TmEnableCallbacks(*(PKRESOURCEMANAGER *)(v25 + 56), CmKtmNotification, *((PVOID *)v14 + 520));
    CmRmFinalizeRecovery(*((_QWORD *)v14 + 520));
  }
  CmpTrimHive(v14);
  LOCK_HIVE_LOAD(v27, v26, v28, v29);
  *((_DWORD *)v14 + 40) &= ~0x20u;
  *((_QWORD *)v14 + 522) = 0LL;
  UNLOCK_HIVE_LOAD();
  v18 = 0;
LABEL_31:
  if ( !CmpProfileLoaded && !CmpWasSetupBoot )
  {
    CmpProfileLoaded = 1;
    CmpSetGlobalQuotaAllowed();
  }
  return v18;
}

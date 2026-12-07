/*
 * XREFs of ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     ?SmStoreMgrCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 *     SmProcessCreateRequest
 * Callees:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDrainReadContextList@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeStackAttachProcess
 *     KeWaitForSingleObject
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     PspUserApcKernelRoutine
 *     SmAcquireReleaseCharges
 *     SmFpCleanup
 *     SmKmStoreHelperCheckWaitCommand
 *     SmKmStoreHelperCleanup
 *     SmRefDerefMmSlabIdentity
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStCleanup(__int64 a1)
{
  bool v1; // zf
  void *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  struct _KTHREAD *CurrentThread; // rax
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rdi
  void *v12; // rcx
  _KPROCESS *v13; // rcx
  void **v14; // rdi
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-48h] BYREF

  *(_BYTE *)(a1 + 2469) |= 1u;
  v1 = *(_QWORD *)(a1 + 2632) == 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( !v1 )
  {
    KeSetEvent((PRKEVENT)(a1 + 2584), 0, 1u);
    KeWaitForSingleObject(*(PVOID *)(a1 + 2632), Executive, 0, 0, 0LL);
  }
  v3 = *(void **)(a1 + 2632);
  if ( v3 )
  {
    ObfDereferenceObjectWithTag(v3, 'tlfD');
  }
  SmKmStoreHelperCheckWaitCommand(a1 + 2664, 1);
  if ( (*(_BYTE *)(a1 + 2469) & 4) != 0 )
  {
    if ( *(_QWORD *)(a1 + 2952) )
    {
      KeSetEvent((PRKEVENT)(a1 + 2960), 0, 0);
      KeWaitForSingleObject(*(PVOID *)(a1 + 2952), Executive, 0, 0, 0LL);
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 2952), 'tlfD');
    }
    if ( (*(_BYTE *)(a1 + 2469) & 4) != 0 )
    {
      v13 = *(_KPROCESS **)(a1 + 3056);
      if ( v13 )
      {
        KeStackAttachProcess(v13, &ApcState);
      }
      if ( (*(_BYTE *)(a1 + 2469) & 4) != 0 )
      {
        v14 = *(void ***)(a1 + 3040);
        if ( v14 )
        {
          if ( *v14 )
          {
            PspUserApcKernelRoutine(*v14);
          }
          ExFreePoolWithTag(v14, 0);
        }
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(a1, v4, v5, v6);
  ST_STORE<SM_TRAITS>::StDmCleanup(a1 + 64, 0);
  v8 = *(void **)(a1 + 48);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  v9 = *(void **)(a1 + 2160);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  v10 = *(void **)(a1 + 2208);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  ST_STORE<SM_TRAITS>::StDrainReadContextList((_SLIST_HEADER *)a1);
  SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(a1);
  KeLeaveCriticalRegion();
  if ( (*(_BYTE *)(a1 + 2469) & 4) != 0 && *(_QWORD *)(a1 + 3056) )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  v11 = *(void **)(a1 + 2648);
  if ( (*(_BYTE *)(a1 + 2469) & 4) != 0 )
  {
    v12 = *(void **)(a1 + 2656);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    SmKmStoreHelperCleanup((PVOID *)(a1 + 2664));
    SmKmStoreHelperCleanup((PVOID *)(a1 + 2808));
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  SmFpCleanup(a1 + 3080);
  if ( (*(_BYTE *)(a1 + 2469) & 0x10) != 0 )
  {
    SmAcquireReleaseCharges(*(_QWORD *)(a1 + 3200), *(unsigned int *)(a1 + 2640), 1, 1LL);
  }
  if ( *(char *)(a1 + 2469) < 0 )
  {
    SmRefDerefMmSlabIdentity(*(_QWORD *)(a1 + 3200), *(_BYTE *)(a1 + 3220), 1);
  }
}

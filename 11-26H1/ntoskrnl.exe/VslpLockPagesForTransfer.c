/*
 * XREFs of VslpLockPagesForTransfer
 * Callers:
 *     PspGetSetContextInternal
 *     VslAllocatePool
 *     VslCaptureImageHotPatchMetadata
 *     VslCapturePgoData
 *     VslCaptureSecureImageIat
 *     VslConnectSwInterrupt
 *     VslCreateEnclave
 *     VslCreateSecureImageSection
 *     VslCreateSecureSection
 *     VslDebugReadWriteSecureProcess
 *     VslFillSecureAllocation
 *     VslFinishStartSecureProcessor
 *     VslGetEtwDebugId
 *     VslGetOnDemandDebugChallenge
 *     VslInitFunctionOverrideCapabilities
 *     VslInitializeEnclave
 *     VslInitializeSecureProcess
 *     VslIumEfiRuntimeService
 *     VslLoadEnclaveModule
 *     VslObtainHotPatchUndoTable
 *     VslPrepareSecureImageRelocations
 *     VslQueryActiveSecurePatches
 *     VslQueryRuntimeAttestationReport
 *     VslQuerySecureKernelProfileInformation
 *     VslReapplyImportOptimizationForDriverVerifier
 *     VslRegisterBootDrivers
 *     VslRegisterLogPages
 *     VslRegisterSecurePatch
 *     VslRegisterSyscallProviderServiceTableMetadata
 *     VslRetrieveMailbox
 *     VslStartSecureProcessor
 *     VslTransferSecureImageVersionResource
 *     VslTransformDumpKey
 *     VslValidateDynamicCodePages
 *     VslValidateSecureImagePages
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmBuildMdlForNonPagedPool
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 *     VslpLockMdlForTransfer
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall VslpLockPagesForTransfer(__int64 a1, struct _MDL *a2, unsigned int a3, char a4, char a5)
{
  char v5; // di
  __int64 v6; // r15
  struct _MDL *v7; // rbp
  __int64 v8; // rsi
  struct _MDL *v9; // r13
  unsigned __int64 v10; // rcx
  int v11; // edx
  int v12; // r12d
  unsigned int v13; // r12d
  struct _MDL *Pool2; // rbx
  NTSTATUS v15; // esi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // rbx
  bool v21; // zf
  struct _MDL *Next; // r15
  struct _MDL *v24; // [rsp+68h] [rbp+10h]

  v24 = a2;
  v5 = a5;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  if ( (a5 & 0x13) != 0 && (((unsigned __int16)a2 & 0xFFF) + (unsigned __int64)a3 + 4095) >> 12 > 0x1FA )
  {
    v15 = STATUS_INVALID_PARAMETER;
    goto LABEL_18;
  }
  v9 = 0LL;
  while ( 1 )
  {
    if ( (v5 & 1) != 0 )
    {
      v11 = 4096;
      v12 = 0x1FFF;
    }
    else
    {
      v10 = ((unsigned int)v6 + (unsigned __int64)((unsigned __int16)v7 & 0xFFF) + 4095) >> 12;
      v11 = 8 * v10 + 48;
      v12 = 8 * v10 + 4143;
    }
    v13 = v12 & 0xFFFFF000;
    if ( (v5 & 4) == 0 )
    {
      v13 = v11;
    }
    if ( (v5 & 0x20) != 0 )
    {
      break;
    }
    Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'TsmV');
    if ( !Pool2 )
    {
      break;
    }
    while ( 1 )
    {
      Pool2->Next = 0LL;
      Pool2->MdlFlags = 0;
      Pool2->ByteCount = v6;
      Pool2->StartVa = (PVOID)((unsigned __int64)v7 & 0xFFFFFFFFFFFFF000uLL);
      Pool2->Size = 8 * (((unsigned __int64)((unsigned __int16)v7 & 0xFFF) + v6 + 4095) >> 12) + 48;
      Pool2->ByteOffset = (unsigned __int16)v7 & 0xFFF;
      if ( (v5 & 6) != 0 )
      {
        MmBuildMdlForNonPagedPool(Pool2);
      }
      else if ( (_DWORD)v6 )
      {
        v15 = MmProbeAndLockPagesEx(Pool2, (MM_PROBE_AND_LOCK_FLAGS)(2LL * (a4 & 3)));
        if ( v15 < 0 )
        {
          Pool2->Next = v9;
          goto LABEL_39;
        }
        v8 = a1;
      }
      if ( (v5 & 0x10) == 0 )
      {
        Pool2->Next = v9;
        v9 = Pool2;
        v24 = Pool2;
        v6 = v13;
        if ( v13 > 0x1000 )
        {
          break;
        }
      }
      v15 = VslpLockMdlForTransfer(v8, Pool2, v5);
      if ( v15 >= 0 )
      {
        *(_DWORD *)(a1 + 64) |= 8u;
        return 0LL;
      }
      if ( (v5 & 0x10) == 0 )
      {
        goto LABEL_39;
      }
      MmUnlockPages(Pool2);
      ExFreePoolWithTag(Pool2, 0);
      v8 = a1;
      v7 = v24;
LABEL_23:
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v18 = (AutoBoost *)KeAbPreAcquire((__int64)&VslpReservedTransferLock, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
      v20 = v18;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&VslpReservedTransferLock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(&VslpReservedTransferLock, v18, (struct _KTHREAD *)&VslpReservedTransferLock);
      }
      if ( v20 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v20, v19);
        }
        else
        {
          *((_BYTE *)v20 + 10) = 1;
        }
      }
      Pool2 = (struct _MDL *)VslpReservedTransferMdl;
      v5 |= 0x20u;
    }
    v7 = Pool2;
  }
  if ( (v5 & 0x10) != 0 )
  {
    goto LABEL_23;
  }
  Pool2 = v9;
  v15 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_39:
  if ( Pool2 )
  {
    do
    {
      v21 = (Pool2->MdlFlags & 2) == 0;
      Next = Pool2->Next;
      Pool2->Next = 0LL;
      if ( !v21 )
      {
        MmUnlockPages(Pool2);
      }
      if ( (v5 & 0x20) == 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = Next;
    }
    while ( Next );
  }
LABEL_18:
  if ( (v5 & 0x20) != 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&VslpReservedTransferLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&VslpReservedTransferLock);
    }
    KeAbPostRelease((ULONG_PTR)&VslpReservedTransferLock);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v15;
}

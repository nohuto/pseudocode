/*
 * XREFs of MmUnlockPages
 * Callers:
 *     ?Read@NT_DISK@@UEAAJ_KKPEAE@Z
 *     ?Write@NT_DISK@@UEAAJ_KKPEAE@Z
 *     AlpcpFreeCompletionList
 *     AlpcpInitializeCompletionList
 *     CcCopyBytesToUserBuffer
 *     CcLockSystemCacheBuffer
 *     CcMapAndCopyInToCache
 *     CcMdlRead
 *     CcMdlReadComplete2
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     CmpDeleteKeyObject
 *     CmpLockKeyBodyIntoMemory
 *     DifMmUnlockPagesWrapper
 *     ExpProfileDelete
 *     ExUnlockUserBuffer
 *     FsRtlpFreeMdlChain
 *     IopCleanupFileObjectIosbRange
 *     IopfCompleteRequest
 *     IopSetFileObjectIosbRange
 *     IopUnlockAndFreeMdl
 *     KeSwappablePageDereference
 *     KiOpPatchCode
 *     MiApplyImageHotPatch
 *     MiCopyPagesIntoEnclave
 *     MiCopyVirtualMemory
 *     MiCopyVmReadBytes
 *     MiGetWorkingSetInfo
 *     MiLoadDataIntoVsmEnclave
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPages
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryPteCleanup
 *     MiQueryPtePrepare
 *     MiReleaseHotPatchResources
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 *     NtPssCaptureVaSpaceBulk
 *     NtStartProfile
 *     NtStopProfile
 *     PopReadPagesFromHiberFile
 *     PsDispatchIumService
 *     PspCreateSecureThread
 *     PspDeleteSecureThread
 *     PspIumAllocatePartitionState
 *     PspIumFreePartitionState
 *     SmProcessStatsRequest
 *     SmRecordDecompressionFailureDumpPayload
 *     sub_140A225A8
 *     sub_140A25494
 *     VmProbeAndLockPages
 *     VmUnlockPages
 *     VslCallEnclave
 *     VslFinalizeSecureImageHash
 *     VslObtainHotPatchUndoTable
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 *     VslValidateDynamicCodePages
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     DifObjTrkIsKvEnabledForPlugin
 *     DifObjTrkRemoveItem
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreeToNPagedLookasideList
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDereferenceIoPages
 *     MiProbeUnlockPage
 *     MiReadProcessNumberOfLockedPages
 *     MiRetardMdl
 *     MiUnlockPageTableCharges
 *     MiValidateMdlTracker
 *     MmUnmapLockedPages
 *     RtlAvlRemoveNode
 */

void __stdcall MmUnlockPages(PMDL MemoryDescriptorList)
{
  CSHORT MdlFlags; // bx
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // r12
  struct _EPROCESS *v5; // r14
  char *LockedPagesList; // rsi
  void *v7; // rbp
  LONG *v8; // rcx
  KIRQL v9; // r13
  _QWORD *v10; // rbx
  LONG *v11; // rcx
  ULONG_PTR ProcessNumberOfLockedPages; // rax
  ULONG_PTR BugCheckParameter4; // r10
  __int64 *v14; // rsi
  __int64 *v15; // r15
  __int64 v16; // rbp
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v18; // rax
  ULONG_PTR v19; // r14
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r10
  unsigned __int64 *v22; // r9
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r12
  struct _EPROCESS *v26; // r13
  unsigned __int8 v27; // cl
  int v28; // edx
  __int64 v29; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-50h]
  __int16 v32; // [rsp+98h] [rbp+10h]
  int v33; // [rsp+A0h] [rbp+18h] BYREF
  struct _EPROCESS *Process; // [rsp+A8h] [rbp+20h]

  MdlFlags = MemoryDescriptorList->MdlFlags;
  Process = MemoryDescriptorList->Process;
  v32 = MdlFlags;
  if ( (MdlFlags & 0x200) != 0 )
  {
    MiRetardMdl(MemoryDescriptorList);
  }
  v3 = (unsigned __int64)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset;
  v4 = (((LOWORD(MemoryDescriptorList->StartVa) + (unsigned __int16)MemoryDescriptorList->ByteOffset) & 0xFFF)
      + (unsigned __int64)MemoryDescriptorList->ByteCount
      + 4095) >> 12;
  v30 = v4;
  if ( (MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
  }
  if ( (MmTrackLockedPages & 1) == 0 )
  {
    goto LABEL_23;
  }
  v5 = MemoryDescriptorList->Process;
  if ( !v5 )
  {
    v5 = (struct _EPROCESS *)PsInitialSystemProcess;
    if ( !PsInitialSystemProcess )
    {
      goto LABEL_23;
    }
  }
  LockedPagesList = (char *)v5->LockedPagesList;
  if ( !LockedPagesList )
  {
    goto LABEL_23;
  }
  v7 = 0LL;
  v8 = (LONG *)(LockedPagesList + 24);
  if ( KeGetCurrentIrql() == 2 )
  {
    v9 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v8);
  }
  else
  {
    v9 = ExAcquireSpinLockExclusive(v8);
  }
  v10 = *(_QWORD **)LockedPagesList;
  if ( !*(_QWORD *)LockedPagesList )
  {
    goto LABEL_16;
  }
  while ( (unsigned __int64)MemoryDescriptorList < v10[3] )
  {
    v10 = (_QWORD *)*v10;
LABEL_15:
    if ( !v10 )
    {
      goto LABEL_16;
    }
  }
  if ( (unsigned __int64)MemoryDescriptorList > v10[3] )
  {
    v10 = (_QWORD *)v10[1];
    goto LABEL_15;
  }
  v7 = v10;
  MiValidateMdlTracker((ULONG_PTR)v10, 0);
  RtlAvlRemoveNode((struct _LIST_ENTRY *)LockedPagesList, (__int64)v10);
  *((_QWORD *)LockedPagesList + 2) -= v4;
LABEL_16:
  v11 = (LONG *)(LockedPagesList + 24);
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, v9);
  }
  if ( v7 )
  {
    ExFreeToNPagedLookasideList(&Lookaside, v7);
  }
  else if ( *((_DWORD *)LockedPagesList + 7) )
  {
    ProcessNumberOfLockedPages = MiReadProcessNumberOfLockedPages((__int64)v5);
    KeBugCheckEx(0x76u, 1uLL, (ULONG_PTR)MemoryDescriptorList, ProcessNumberOfLockedPages, BugCheckParameter4);
  }
LABEL_23:
  v14 = (__int64 *)&MemoryDescriptorList[1];
  if ( v3 >= 0xFFFF800000000000uLL
    && byte_140E37E30[((v3 >> 39) & 0x1FF) - 256] == 4
    && DifObjTrkIsKvEnabledForPlugin(0x38u) )
  {
    DifObjTrkRemoveItem(0x38u, v3, MemoryDescriptorList->ByteCount);
  }
  v33 = 1;
  v15 = (__int64 *)(&MemoryDescriptorList[1].Next + v4);
  v29 = 0x3FFFFFFFFFLL;
  v16 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  while ( 1 )
  {
    v18 = *v14;
    if ( *v14 == -1 )
    {
      break;
    }
    if ( v18 <= qword_140E2DB60 && (*(_QWORD *)(48 * v18 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
    {
      v19 = 1LL;
      MiProbeUnlockPage((volatile signed __int32 *)(48 * *v14 - 0x220000000000LL), v32, &v29, &v33);
    }
    else
    {
      v19 = 1LL;
      v20 = *v14;
      v21 = 512 - (*v14 & 0x1FF);
      if ( v21 > 1 )
      {
        do
        {
          v22 = (unsigned __int64 *)&v14[v19];
          if ( v22 == (unsigned __int64 *)v15 )
          {
            break;
          }
          v23 = *v22;
          if ( v23 == -1LL
            || v23 != v20 + 1
            || v23 <= qword_140E2DB60 && (*(_QWORD *)(48 * v23 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
          {
            break;
          }
          ++v19;
          v20 = v23;
        }
        while ( v19 < v21 );
      }
      MiDereferenceIoPages(0, *v14, v19);
    }
    ++v16;
    v14 += v19;
    if ( (v16 & 0x3F) != 0 || CurrentIrql >= 2u )
    {
      if ( v14 >= v15 )
      {
        break;
      }
    }
    else
    {
      if ( v14 >= v15 )
      {
        break;
      }
      if ( KeShouldYieldProcessor() )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v27 = KeGetCurrentIrql();
        if ( v27 != 2 )
        {
          __writecr8(2uLL);
        }
        v28 = 40;
        if ( KiIrqlFlags )
        {
          LOBYTE(v28) = 2;
          KiRaiseIrqlProcessIrqlFlags(v27, v28);
        }
      }
    }
  }
  HIDWORD(v24) = 63;
  v25 = v30;
  v26 = Process;
  if ( v29 != 0x3FFFFFFFFFLL )
  {
    MiUnlockPageTableCharges(48 * v29 - 0x220000000000LL, v33);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v26 )
  {
    LODWORD(v24) = KeGetPcr()->Prcb.Number;
    _InterlockedAdd64(
      (volatile signed __int64 *)&v26->Vm.Instance.VmWorkingSetList[2].LockedEntries + 8 * ((v24 >> 1) & 3),
      -(__int64)v25);
  }
  MemoryDescriptorList->MdlFlags &= 0xF6FDu;
}

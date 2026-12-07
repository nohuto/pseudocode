/*
 * XREFs of IoAllocateMdl
 * Callers:
 *     AlpcpInitializeCompletionList
 *     BuildQueryDirectoryIrp
 *     CcMdlRead
 *     EtwpBuildMdlForTraceBuffer
 *     EtwpSavePersistedLogger
 *     FsRtlKernelFsControlFile
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HvlpDynamicUpdateMicrocode
 *     IopAllocateAndLockMdl
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopSetFileObjectIosbRange
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     IovAllocateMdl
 *     MiApplyImageHotPatch
 *     MiCreateMdl
 *     MiLockAndMapEntireDriver
 *     MiMapHotPatchImageInSystemSpace
 *     NtFreeUserPhysicalPages
 *     NtNotifyChangeDirectoryFileEx
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryEaFile
 *     NtQueryQuotaInformationFile
 *     NtSetEaFile
 *     PnprInitializeMappingReserve
 *     PopReadPagesFromHiberFile
 *     sub_140A25494
 *     VerifierPortIoAllocateMdl
 *     VfBuildMdlFromScatterGatherList
 *     ViAllocateMapRegisterFile
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     IovAiInsertObject
 *     IovAiIrpHasUnlockedMdl
 *     IovLogIrpMdlEvent
 *     RtlpInterlockedPopEntrySList
 *     ViPtLogPoolTraceWrapper
 */

PMDL __stdcall IoAllocateMdl(
        PVOID VirtualAddress,
        ULONG Length,
        BOOLEAN SecondaryBuffer,
        BOOLEAN ChargeQuota,
        PIRP Irp)
{
  __int16 v5; // bp
  unsigned int v8; // r14d
  unsigned __int64 v9; // rdi
  __int16 v10; // r13
  struct _KPRCB *v11; // r15
  _GENERAL_LOOKASIDE *v12; // r14
  __int64 v13; // rbx
  unsigned int Number; // eax
  char v15; // r14
  PMDL result; // rax
  PMDL MdlAddress; // rcx
  _GENERAL_LOOKASIDE *v18; // r14
  PMDL i; // rax
  _GENERAL_LOOKASIDE *P; // r15
  _GENERAL_LOOKASIDE *L; // r15
  __int64 v22; // rcx
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  struct _KPRCB *CurrentPrcb; // [rsp+60h] [rbp+8h]
  char v25; // [rsp+68h] [rbp+10h]

  v5 = (__int16)VirtualAddress;
  v25 = 0;
  v8 = 184;
  v9 = (((unsigned __int16)VirtualAddress & 0xFFF) + (unsigned __int64)Length + 4095) >> 12;
  if ( (unsigned int)(8 * v9 + 48) > 0xB8 )
  {
    v8 = 8 * v9 + 48;
    v10 = 0;
  }
  else
  {
    v10 = 8;
    if ( ViAptInitialized && KernelVerifier == 1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v25 = 1;
      P = CurrentPrcb->PPLookasideList[3].P;
      ++P->TotalAllocates;
      v13 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
      if ( v13
        || (++P->AllocateMisses,
            L = CurrentPrcb->PPLookasideList[3].L,
            ++L->TotalAllocates,
            (v13 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0)
        || (v25 = 0,
            ++L->AllocateMisses,
            (v13 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0) )
      {
        *(_DWORD *)v13 = CurrentPrcb->Number;
      }
    }
    else
    {
      v11 = KeGetCurrentPrcb();
      v12 = v11->PPLookasideList[3].P;
      ++v12->TotalAllocates;
      v13 = (__int64)RtlpInterlockedPopEntrySList(&v12->ListHead);
      if ( v13
        || (++v12->AllocateMisses,
            v18 = v11->PPLookasideList[3].L,
            ++v18->TotalAllocates,
            (v13 = (__int64)RtlpInterlockedPopEntrySList(&v18->ListHead)) != 0)
        || (++v18->AllocateMisses,
            (v13 = guard_dispatch_icall_no_overrides((unsigned int)v18->Type, v18->Size, v18->Tag)) != 0) )
      {
        *(_DWORD *)v13 = v11->Number;
      }
      v8 = 184;
    }
    if ( v13 )
    {
      LOWORD(Number) = *(_WORD *)v13;
      goto LABEL_8;
    }
  }
  result = (PMDL)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v8, ' ldM');
  v13 = (__int64)result;
  if ( !result )
  {
    return result;
  }
  Number = KeGetPcr()->Prcb.Number;
LABEL_8:
  *(_WORD *)(v13 + 12) = Number;
  *(_WORD *)(v13 + 8) = 8 * (v9 + 6);
  v15 = 0;
  *(_QWORD *)v13 = 0LL;
  *(_QWORD *)(v13 + 32) = (unsigned __int64)VirtualAddress & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(v13 + 44) = v5 & 0xFFF;
  *(_DWORD *)(v13 + 40) = Length;
  *(_WORD *)(v13 + 10) = v10;
  if ( Irp )
  {
    if ( SecondaryBuffer )
    {
      for ( i = Irp->MdlAddress; i->Next; i = i->Next )
      {
        ;
      }
      i->Next = (struct _MDL *)v13;
    }
    else
    {
      MdlAddress = Irp->MdlAddress;
      if ( MdlAddress
        && KernelVerifier == 1
        && (VfRuleClasses & 0x20000000000000LL) != 0
        && IovAiIrpHasUnlockedMdl((__int64)MdlAddress) )
      {
        IovLogIrpMdlEvent((__int64)Irp->MdlAddress, (__int64)Irp, retaddr);
      }
      Irp->MdlAddress = (PMDL)v13;
      v15 = 1;
    }
  }
  if ( KernelVerifier == 1 )
  {
    if ( v25 )
    {
      if ( DifpPoolTagsSize && (v22 = 0LL, (unsigned int)DifpPoolTagsSize <= 0xA) )
      {
        while ( (unsigned int)v22 < DifpPoolTagsSize )
        {
          if ( *((_DWORD *)&DifpPoolTags + v22) == 543974477 )
          {
            goto LABEL_26;
          }
          v22 = (unsigned int)(v22 + 1);
        }
      }
      else
      {
LABEL_26:
        ViPtLogPoolTraceWrapper(v13, 543974477, *(__int16 *)(v13 + 8), 2);
      }
    }
    if ( Irp && v15 && (VfRuleClasses & 0x20000000000000LL) != 0 )
    {
      IovAiInsertObject(v13);
    }
  }
  return (PMDL)v13;
}

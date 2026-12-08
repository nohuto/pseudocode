/*
 * XREFs of IopAllocateMdl
 * Callers:
 *     CcLockSystemCacheBuffer
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     HalBuildMdlFromScatterGatherListV2
 *     HalBuildMdlFromScatterGatherListV3
 *     HalpDmaCheckMdlAccessibility
 *     IopAllocateAndPopulateWriteIrp
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopLiveDumpAllocateMappingResources
 *     IopMcCreatePartialMdl
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiLockPatchIatForDV
 *     MiPrepareImagePagesForHotPatch
 *     MiZeroPageWrite
 *     MmAllocateMdlForIoSpace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     IovAiInsertObject
 *     IovAiIrpHasUnlockedMdl
 *     IovLogIrpMdlEvent
 *     RtlpInterlockedPopEntrySList
 *     ViPtLogPoolTraceWrapper
 */

PVOID __fastcall IopAllocateMdl(__int64 a1, unsigned int a2, char a3, __int64 a4, IRP *a5, int a6)
{
  __int16 v6; // r15
  unsigned int v9; // esi
  unsigned __int64 v10; // rdi
  __int16 v11; // r12
  struct _KPRCB *v12; // rbp
  _GENERAL_LOOKASIDE *v13; // rsi
  __int64 v14; // rbx
  unsigned int Number; // eax
  char v16; // si
  PVOID result; // rax
  struct _MDL *MdlAddress; // rcx
  _GENERAL_LOOKASIDE *v19; // rsi
  PMDL i; // rax
  _GENERAL_LOOKASIDE *P; // rbp
  _GENERAL_LOOKASIDE *L; // rbp
  __int64 v23; // rcx
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  struct _KPRCB *CurrentPrcb; // [rsp+60h] [rbp+8h]
  char v27; // [rsp+78h] [rbp+20h]

  v6 = a1;
  v27 = 0;
  v9 = 184;
  v10 = ((a1 & 0xFFF) + (unsigned __int64)a2 + 4095) >> 12;
  if ( (unsigned int)(a6 + 48 + 8 * v10) > 0xB8 )
  {
    v9 = a6 + 48 + 8 * v10;
    v11 = 0;
  }
  else
  {
    v11 = 8;
    if ( ViAptInitialized && KernelVerifier == 1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v27 = 1;
      P = CurrentPrcb->PPLookasideList[3].P;
      ++P->TotalAllocates;
      v14 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
      if ( v14
        || (++P->AllocateMisses,
            L = CurrentPrcb->PPLookasideList[3].L,
            ++L->TotalAllocates,
            (v14 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0)
        || (v27 = 0,
            ++L->AllocateMisses,
            (v14 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0) )
      {
        *(_DWORD *)v14 = CurrentPrcb->Number;
      }
    }
    else
    {
      v12 = KeGetCurrentPrcb();
      v13 = v12->PPLookasideList[3].P;
      ++v13->TotalAllocates;
      v14 = (__int64)RtlpInterlockedPopEntrySList(&v13->ListHead);
      if ( v14
        || (++v13->AllocateMisses,
            v19 = v12->PPLookasideList[3].L,
            ++v19->TotalAllocates,
            (v14 = (__int64)RtlpInterlockedPopEntrySList(&v19->ListHead)) != 0)
        || (++v19->AllocateMisses,
            (v14 = guard_dispatch_icall_no_overrides((unsigned int)v19->Type, v19->Size, v19->Tag)) != 0) )
      {
        *(_DWORD *)v14 = v12->Number;
      }
      v9 = 184;
    }
    if ( v14 )
    {
      LOWORD(Number) = *(_WORD *)v14;
      goto LABEL_8;
    }
  }
  result = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v9, ' ldM');
  v14 = (__int64)result;
  if ( !result )
  {
    return result;
  }
  Number = KeGetPcr()->Prcb.Number;
LABEL_8:
  *(_WORD *)(v14 + 12) = Number;
  *(_WORD *)(v14 + 8) = 8 * (v10 + 6);
  v16 = 0;
  *(_QWORD *)v14 = 0LL;
  *(_QWORD *)(v14 + 32) = a1 & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(v14 + 44) = v6 & 0xFFF;
  *(_DWORD *)(v14 + 40) = a2;
  *(_WORD *)(v14 + 10) = v11;
  if ( a5 )
  {
    if ( a3 )
    {
      for ( i = a5->MdlAddress; i->Next; i = i->Next )
      {
        ;
      }
      i->Next = (struct _MDL *)v14;
    }
    else
    {
      MdlAddress = a5->MdlAddress;
      if ( MdlAddress
        && KernelVerifier == 1
        && (VfRuleClasses & 0x20000000000000LL) != 0
        && IovAiIrpHasUnlockedMdl(MdlAddress) )
      {
        IovLogIrpMdlEvent((__int64)a5->MdlAddress, (__int64)a5, retaddr);
      }
      a5->MdlAddress = (PMDL)v14;
      v16 = 1;
    }
  }
  if ( KernelVerifier == 1 )
  {
    if ( v27 )
    {
      if ( DifpPoolTagsSize && (v23 = 0LL, (unsigned int)DifpPoolTagsSize <= 0xA) )
      {
        while ( (unsigned int)v23 < DifpPoolTagsSize )
        {
          if ( *((_DWORD *)&DifpPoolTags + v23) == 543974477 )
          {
            goto LABEL_30;
          }
          v23 = (unsigned int)(v23 + 1);
        }
      }
      else
      {
LABEL_30:
        ViPtLogPoolTraceWrapper(v14, 543974477, *(__int16 *)(v14 + 8), 2);
      }
    }
    if ( a5 && v16 && (VfRuleClasses & 0x20000000000000LL) != 0 )
    {
      IovAiInsertObject(v14);
    }
  }
  return (PVOID)v14;
}

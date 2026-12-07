/*
 * XREFs of ExAllocatePool3
 * Callers:
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?ExpLookasideMgrAllocatePoolOnNode@@YAPEAXK_K@Z
 *     ?NpNodeAllocate@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@KK@Z
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 *     ?SmPerformStoreMaintenance@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_MAINTENANCE_TYPE@@@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 *     ?SmStOutSwapPrepareStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@@Z
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@K@Z
 *     ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 *     AlpcpAllocateCompletionPacketLookaside
 *     AstLogDeviceCreated
 *     AstLogDeviceSDDLUpdated
 *     ExAllocateCacheAwarePushLock
 *     ExAllocatePoolWithTagPriority
 *     ExpAllocatePoolTrackTableSnapshot
 *     ExpSaBinaryArrayInsert
 *     ExpSaInitialize
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpWorkQueueHealthMetricsAllocate
 *     IoAllocateMiniCompletionPacket
 *     IopAllocateMiniCompletionPacket
 *     IoVerifierCheckForSettingsChange
 *     KeEtwInitializeCpuStarvationProvider
 *     KiAllocateForceParkingData
 *     KiAllocateIdleSearchStructures
 *     KiAllocateKNode
 *     KiAllocateProcessorSchedulerStructures
 *     KiAllocateSchedulerSubNode
 *     KiInitializeThreadCycleTable
 *     PpmIdleInitializeConcurrency
 *     SmAllocEx
 *     SmArrayGrow
 *     SmBinaryArrayGrow
 *     SmFpAllocate
 *     SmHpBufferAlloc
 *     SmHpBufferProtectEx
 *     SmHpChunkUnprotect
 *     SmKmAllocateMdlForLock
 *     SmpKeyedStoreEntryGet
 *     SmPrepareForFatalHeapCorruption
 *     VerifierExAllocatePool3
 *     VfFaultsInitPhase0
 *     VfHandlePoolAlloc
 *     VfIoPendingEntry
 *     VfKeCheckForChanges
 *     ViIrqlInit
 *     ViPtInitCircularPoolTrace
 *     VmInitializeProcessor
 * Callees:
 *     ExpAllocatePoolWithQuotaTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExpVerifyPoolFlags
 *     MmResourcesAvailable
 *     RtlRaiseStatus
 *     VfHandlePoolAlloc
 */

PVOID ExAllocatePool3(
        POOL_FLAGS Flags,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        PCPOOL_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParametersCount)
{
  ULONG_PTR v8; // rdi
  NTSTATUS v9; // eax
  ULONG v10; // edx
  char v11; // cl
  void *Priority; // r10
  __int64 v13; // r11
  __int64 v14; // rbx
  char v15; // r12
  _QWORD *v16; // r13
  __int64 PreferredNode; // rbp
  __int64 v18; // r11
  _POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B v19; // rcx
  ULONG64 Reserved2; // rax
  _DWORD *v21; // rax
  bool v22; // zf
  EX_POOL_PRIORITY v24; // eax
  int v25; // [rsp+40h] [rbp-68h]
  void *v26; // [rsp+48h] [rbp-60h]
  POOL_EXTENDED_PARAMETER v27; // [rsp+50h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+A8h] [rbp+0h]

  v27 = 0LL;
  v8 = Flags;
  v9 = ExpVerifyPoolFlags(Flags, 0);
  if ( v9 < 0 )
  {
    goto LABEL_22;
  }
  if ( !Tag )
  {
    goto LABEL_39;
  }
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v25 = 16;
  LODWORD(PreferredNode) = *(unsigned __int16 *)(*(_QWORD *)(v13 + 192) + 138LL) | 0x80000000;
  v26 = (void *)(v11 & 0x40);
  v18 = v11 & 1;
  while ( v10 < ExtendedParametersCount )
  {
    v19 = ExtendedParameters[v10].0;
    if ( v19 == 4LL )
    {
      if ( v14 )
      {
        goto LABEL_39;
      }
      Reserved2 = ExtendedParameters[v10].Reserved2;
      if ( Reserved2 )
      {
        v21 = (_DWORD *)((unsigned __int64)&dword_140E6C320 ^ qword_140E6C368 ^ Reserved2);
        if ( *v21 == -1347437123 )
        {
          v14 = (__int64)v21;
        }
      }
      v22 = v14 == 0;
LABEL_11:
      if ( v22 )
      {
        goto LABEL_39;
      }
      goto LABEL_12;
    }
    if ( v19 == 1LL )
    {
      if ( v18 )
      {
        if ( (*(_WORD *)&v19 & 0x100) == 0 )
        {
          goto LABEL_39;
        }
        goto LABEL_12;
      }
      v24 = ExtendedParameters[v10].Priority;
      v25 = v24;
      if ( (v24 & 0xFFFFFFCF) != 0 || v24 == (HighPoolPriority|NormalPoolPriority) )
      {
        goto LABEL_39;
      }
      v15 = 1;
      ++v10;
    }
    else
    {
      if ( v19 != 2LL )
      {
        if ( v19 == 3LL )
        {
          PreferredNode = ExtendedParameters[v10].PreferredNode;
          if ( (ExtendedParameters[v10].PreferredNode & 0x7FFFFFFF) >= (unsigned __int16)KeNumberNodes
            || PreferredNode != ExtendedParameters[v10].Reserved2 )
          {
            goto LABEL_39;
          }
          v22 = v26 == Priority;
        }
        else
        {
          v22 = (*(_QWORD *)&ExtendedParameters[v10].0 & 0x100LL) == 0;
        }
        goto LABEL_11;
      }
      if ( v8 != 64 )
      {
        goto LABEL_39;
      }
      v16 = (_QWORD *)ExtendedParameters[v10].Reserved2;
      if ( !v16 || ExtendedParametersCount != 1 )
      {
        goto LABEL_39;
      }
LABEL_12:
      ++v10;
    }
  }
  if ( v14 && (*(_DWORD *)(v14 + 64) & (unsigned int)v8) != (_DWORD)v8 )
  {
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_22;
  }
  if ( v16 )
  {
    if ( *v16 )
    {
      if ( *(_DWORD *)((unsigned __int64)&dword_140E6C320 ^ qword_140E6C368 ^ *v16) == -1381122884 )
      {
LABEL_32:
        v9 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_22;
      }
      v9 = STATUS_INVALID_PARAMETER;
LABEL_22:
      if ( (v8 & 0x20) != 0 )
      {
        RtlRaiseStatus(v9);
      }
      return Priority;
    }
LABEL_39:
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_22;
  }
  if ( (ExpPoolFlags & 8) == 0 )
  {
    goto LABEL_17;
  }
  if ( (v8 & 0x200) != 0 )
  {
    v8 &= ~0x200uLL;
LABEL_17:
    if ( (v8 & 1) != 0 )
    {
      Priority = (void *)ExpAllocatePoolWithQuotaTag(v14, v8, NumberOfBytes, Tag, PreferredNode);
      if ( Priority )
      {
        return Priority;
      }
    }
    else if ( v15 )
    {
      if ( v25 == 32 || (unsigned int)MmResourcesAvailable(v8 & 0xFFFB, NumberOfBytes, v25) || NumberOfBytes <= 0xFE0 )
      {
        Priority = (void *)ExpAllocatePoolWithTagFromNode(v14, v8);
        if ( Priority )
        {
          return Priority;
        }
      }
      else
      {
        Priority = 0LL;
      }
    }
    else
    {
      Priority = (void *)ExpAllocatePoolWithTagFromNode(v14, v8);
      if ( Priority )
      {
        return Priority;
      }
    }
    goto LABEL_32;
  }
  v27.PreferredNode = 32;
  v27.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(*(_QWORD *)&v27.0 & 0xFFFFFFFFFFFFFF00uLL | 1);
  return (PVOID)VfHandlePoolAlloc(
                  NonPagedPool,
                  (POOL_FLAGS)(v8 & 0xFFFFFFFFFFFFFFFEuLL),
                  NumberOfBytes,
                  Tag,
                  (EX_POOL_PRIORITY)Priority,
                  &v27,
                  1u,
                  retaddr);
}

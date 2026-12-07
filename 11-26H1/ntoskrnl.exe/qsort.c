/*
 * XREFs of qsort
 * Callers:
 *     ?RtlpSortAndValidateRelocations@@YAJPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 *     AccelpBuildHuffmanEncoding
 *     AdtpBuildObjectTypeStrings
 *     AsiPopulateHashes
 *     CmpLoadLayerVersions
 *     CmpSortedValueEnumStackEntryStart
 *     EtwpAllocatePhysicalPages
 *     EtwpGetTraceGroupInfo
 *     EtwpUpdateDisallowedGuids
 *     HalpChannelInitializeStaticConfiguration
 *     HalpNumaAddRangeProximity
 *     HalpNumaInitializeStaticConfiguration
 *     HalpNumaParseHmat
 *     HvlStartBootLogicalProcessors
 *     IaapSetAecsDecompressionHuffmanTable
 *     IntpAllocateProcessorContext
 *     IopCompactRemovePagesArray
 *     IopRearrangeReqList
 *     KiAddProcessorToCoreControlBlock
 *     KiAdjustGroupConfiguration
 *     KiComputeNumaCosts
 *     KiPerformAutomaticGroupConfiguration
 *     KiRemoveProcessorFromCoreControlBlock
 *     MiAssignTopLevelRanges
 *     MiAttemptPageFileReductionApc
 *     MiBuildPhysicalPageFreeChain
 *     MiCalibrateTbFlush
 *     MiClearPteAccessed
 *     MiDecommitAddToList
 *     MiExtendPagingFiles
 *     MiFastTrimWorkingSet
 *     MiFillNoReservationCluster
 *     MiFindContiguousPagesInOptimizedCandidates
 *     MiFinishUnlinkBatch
 *     MiFlushSingleTbEntry
 *     MiGetPteFromCopyList
 *     MiInitializeNumaGraph
 *     MiInsertTbFlushEntry
 *     MiMakePteClean
 *     MiProcessCrcList
 *     MiProcessPatchImageCfg
 *     MiRecordPostHibernateZeroPages
 *     MiSortMdlFrames
 *     MiSortPageFramesRemoveDuplicates
 *     MiTrimPte
 *     MiTrimPteWorker
 *     MiTrimUnlockedVirtualAddreses
 *     MiUnlinkProtoPages
 *     MmFreeBootRegistry
 *     MmKcsanGetIgnoredRangeList
 *     MxExtractUnusedRegions
 *     PipSortDeviceObjectList
 *     PnpAllocateResources
 *     PpmCheckComputeHeteroResponse
 *     PpmHeteroComputeCoreParkingUtilities
 *     PpmInitPolicyConfiguration
 *     PspBuildCreateProcessContext
 *     RtlCompareExchangePropertyStore
 *     RtlpDynamicLookasideRebalance
 *     RtlpFcUpdateFeatureConfiguration
 *     RtlpFcUpdateUsageTriggers
 *     SLUpdateLicenseDataInternal
 *     sub_140569670
 *     sub_1408461E8
 *     SymCryptParallelHashProcess
 *     VmpPinRangesContextStart
 * Callees:
 *     __security_check_cookie
 *     _guard_check_icall_no_overrides
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     xHalTimerWatchdogStop
 */

void __cdecl qsort(
        void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        int (__cdecl *PtFuncCompare)(const void *, const void *))
{
  int v8; // ecx
  char *v9; // r15
  size_t v10; // rbx
  char *v11; // rbx
  char *i; // rdi
  int v13; // eax
  char *v14; // rcx
  char *v15; // rdx
  size_t v16; // r8
  char v17; // al
  char v18; // cl
  size_t v19; // rbx
  char *v20; // rdi
  char *v21; // r8
  size_t v22; // r9
  char *v23; // rdx
  char v24; // al
  char v25; // cl
  char *v26; // r8
  char *v27; // rdx
  size_t v28; // r9
  char v29; // al
  char v30; // cl
  char *v31; // r8
  char *v32; // rdx
  size_t v33; // r9
  char v34; // al
  char v35; // cl
  char *v36; // rbx
  char *v37; // rsi
  unsigned __int64 v38; // rbp
  char *v39; // rdx
  size_t v40; // r9
  char v41; // al
  char v42; // cl
  char *v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // [rsp+30h] [rbp-448h]
  _QWORD v47[62]; // [rsp+40h] [rbp-438h] BYREF
  _QWORD v48[62]; // [rsp+230h] [rbp-248h] BYREF

  memset_0(v47, 0, sizeof(v47));
  memset_0(v48, 0, sizeof(v48));
  if ( (Base || !NumOfElements) && SizeOfElements && PtFuncCompare )
  {
    if ( NumOfElements >= 2 )
    {
      guard_check_icall_no_overrides((__int64)PtFuncCompare);
      v8 = 0;
      v46 = 0;
      v9 = (char *)Base + SizeOfElements * (NumOfElements - 1);
      while ( 1 )
      {
        while ( 1 )
        {
          v10 = (v9 - (_BYTE *)Base) / SizeOfElements + 1;
          if ( v10 <= 8 )
          {
            if ( v9 > Base )
            {
              do
              {
                v11 = (char *)Base;
                for ( i = (char *)Base + SizeOfElements; i <= v9; v11 = v14 )
                {
                  v13 = guard_dispatch_icall_no_overrides((__int64)i, v11);
                  v14 = i;
                  if ( v13 <= 0 )
                  {
                    v14 = v11;
                  }
                  i += SizeOfElements;
                }
                if ( v11 != v9 )
                {
                  v15 = v9;
                  v16 = SizeOfElements;
                  do
                  {
                    v17 = *v15++;
                    v18 = *v11;
                    *v11++ = v17;
                    *(v15 - 1) = v18;
                    --v16;
                  }
                  while ( v16 );
                }
                v9 -= SizeOfElements;
              }
              while ( v9 > Base );
              v8 = v46;
            }
            goto LABEL_18;
          }
          v19 = SizeOfElements * (v10 >> 1);
          v20 = (char *)Base + v19;
          if ( ((int (__fastcall *)(void *, char *))PtFuncCompare)(Base, (char *)Base + v19) > 0 && v19 )
          {
            v22 = SizeOfElements;
            v23 = (char *)Base + v19;
            v21 = (char *)Base;
            do
            {
              v24 = *v23++;
              v25 = *v21;
              *v21++ = v24;
              *(v23 - 1) = v25;
              --v22;
            }
            while ( v22 );
          }
          if ( ((int (__fastcall *)(void *, char *, char *))PtFuncCompare)(Base, v9, v21) > 0 && Base != v9 )
          {
            v27 = v9;
            v26 = (char *)Base;
            v28 = SizeOfElements;
            do
            {
              v29 = *v27++;
              v30 = *v26;
              *v26++ = v29;
              *(v27 - 1) = v30;
              --v28;
            }
            while ( v28 );
          }
          if ( ((int (__fastcall *)(char *, char *, char *))PtFuncCompare)((char *)Base + v19, v9, v26) > 0 && v20 != v9 )
          {
            v32 = v9;
            v31 = (char *)Base + v19;
            v33 = SizeOfElements;
            do
            {
              v34 = *v32++;
              v35 = *v31;
              *v31++ = v34;
              *(v32 - 1) = v35;
              --v33;
            }
            while ( v33 );
          }
          v36 = (char *)Base;
          v37 = v9;
          while ( 1 )
          {
            if ( v20 > v36 )
            {
              while ( 1 )
              {
                v36 += SizeOfElements;
                if ( v36 >= v20 )
                {
                  break;
                }
                if ( ((int (__fastcall *)(char *, char *, char *))PtFuncCompare)(v36, v20, v31) > 0 )
                {
                  goto LABEL_39;
                }
              }
            }
            do
            {
              v36 += SizeOfElements;
            }
            while ( v36 <= v9 && ((int (__fastcall *)(char *, char *, char *))PtFuncCompare)(v36, v20, v31) <= 0 );
            do
            {
LABEL_39:
              v38 = (unsigned __int64)v37;
              v37 -= SizeOfElements;
            }
            while ( v37 > v20 && ((int (__fastcall *)(char *, char *))PtFuncCompare)(v37, v20) > 0 );
            if ( v37 < v36 )
            {
              break;
            }
            if ( v37 != v36 )
            {
              v39 = v37;
              v31 = v36;
              v40 = SizeOfElements;
              do
              {
                v41 = *v39++;
                v42 = *v31;
                *v31++ = v41;
                *(v39 - 1) = v42;
                --v40;
              }
              while ( v40 );
            }
            v43 = v36;
            if ( v20 != v37 )
            {
              v43 = v20;
            }
            v20 = v43;
          }
          if ( (unsigned __int64)v20 < v38 )
          {
            while ( 1 )
            {
              v38 -= SizeOfElements;
              if ( v38 <= (unsigned __int64)v20 )
              {
                break;
              }
              if ( ((unsigned int (__fastcall *)(unsigned __int64, char *))PtFuncCompare)(v38, v20) )
              {
                goto LABEL_54;
              }
            }
          }
          do
          {
            v38 -= SizeOfElements;
          }
          while ( v38 > (unsigned __int64)Base
               && !((unsigned int (__fastcall *)(unsigned __int64, char *))PtFuncCompare)(v38, v20) );
LABEL_54:
          v8 = v46;
          if ( (__int64)(v38 - (_QWORD)Base) >= v9 - v36 )
          {
            break;
          }
          if ( v36 < v9 )
          {
            v45 = v46;
            v8 = ++v46;
            v47[v45] = v36;
            v48[v45] = v9;
          }
          if ( (unsigned __int64)Base >= v38 )
          {
LABEL_18:
            v46 = --v8;
            if ( v8 < 0 )
            {
              return;
            }
            Base = (void *)v47[v8];
            v9 = (char *)v48[v8];
          }
          else
          {
            v9 = (char *)v38;
          }
        }
        if ( (unsigned __int64)Base < v38 )
        {
          v44 = v46;
          v8 = ++v46;
          v47[v44] = Base;
          v48[v44] = v38;
        }
        if ( v36 >= v9 )
        {
          goto LABEL_18;
        }
        Base = v36;
      }
    }
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  }
}

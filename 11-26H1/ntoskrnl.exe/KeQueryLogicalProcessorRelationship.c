/*
 * XREFs of KeQueryLogicalProcessorRelationship
 * Callers:
 *     ExpQuerySystemInformation
 *     HalpMcStaging
 * Callees:
 *     ?RtlpAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_GlpiRelativePerformanceEfficiency__private_IsEnabledDeviceUsageNoInline
 *     KeAndGroupAffinityEx
 *     KeGetProcessorIndexFromNumber
 *     KeGetTopologySiblingAffinityForProcessor
 *     KeQueryActiveProcessorCountEx
 *     KeQueryMaximumProcessorCountEx
 *     KeQueryNodeActiveAffinityEx
 *     KeQueryNodeGroupAffinity
 *     KiTryPopulateLogicalProcessorInformation
 *     memset_0
 *     RtlOrAffinityEx
 */

NTSTATUS __stdcall KeQueryLogicalProcessorRelationship(
        PPROCESSOR_NUMBER ProcessorNumber,
        LOGICAL_PROCESSOR_RELATIONSHIP RelationshipType,
        PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information,
        PULONG Length)
{
  LOGICAL_PROCESSOR_RELATIONSHIP v4; // edi
  PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX v5; // rbx
  __int16 v7; // r12
  struct _KAFFINITY_EX *v8; // rcx
  size_t v9; // r13
  size_t v10; // r15
  int v11; // eax
  unsigned int v12; // esi
  PVOID Pool2; // rax
  NTSTATUS v14; // r15d
  _WORD *v15; // r14
  int v16; // eax
  struct _KAFFINITY_EX *v17; // rax
  struct _KAFFINITY_EX *v18; // r14
  __int64 i; // rcx
  PPROCESSOR_NUMBER v20; // r12
  ULONG ProcessorIndexFromNumber; // eax
  ULONG v22; // edx
  unsigned int v23; // esi
  ULONG v24; // r9d
  struct _KPRCB *v25; // r13
  int v26; // eax
  unsigned __int64 CoreProcessorSet; // r12
  BOOL v28; // eax
  struct _KAFFINITY_EX *v29; // rdx
  bool v30; // al
  int v31; // eax
  int v32; // eax
  unsigned int v33; // eax
  __int64 Group; // rdi
  __int64 CacheProcessorSet; // rcx
  __int64 v36; // r12
  __int64 v37; // rax
  unsigned __int64 v38; // r12
  size_t v39; // r8
  __int64 v40; // rax
  struct _KAFFINITY_EX *v41; // rdx
  int v42; // eax
  struct _KAFFINITY_EX *v43; // rdx
  unsigned __int16 v44; // r10
  unsigned __int16 v45; // cx
  unsigned __int64 v46; // rdx
  USHORT v47; // r8
  unsigned __int16 v48; // cx
  unsigned int v49; // edx
  unsigned __int64 v50; // rcx
  unsigned __int16 v51; // r9
  unsigned __int16 Count; // r8
  unsigned __int16 v53; // cx
  unsigned __int64 v54; // r8
  __int64 v55; // rax
  unsigned int v56; // edi
  __int64 v57; // rcx
  unsigned __int16 v58; // r14
  unsigned int v59; // r9d
  unsigned __int64 NodeGroupAffinity; // r10
  PPROCESSOR_NUMBER v61; // r13
  int v62; // edx
  PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX v63; // r14
  unsigned int v64; // eax
  unsigned int v65; // r12d
  __int64 v66; // rbx
  __int64 v67; // rdi
  ULONG v68; // edi
  unsigned int v69; // r12d
  unsigned __int16 v70; // cx
  USHORT v71; // r8
  unsigned int v72; // edx
  __int64 v73; // r9
  unsigned __int64 v74; // rcx
  unsigned __int16 v75; // r11
  unsigned __int16 v76; // r8
  unsigned __int16 v77; // cx
  unsigned __int64 v78; // r10
  __int64 v79; // rcx
  __int64 v80; // rax
  unsigned int v82; // [rsp+58h] [rbp-79h] BYREF
  ULONG v83; // [rsp+5Ch] [rbp-75h]
  __int64 v84; // [rsp+60h] [rbp-71h] BYREF
  ULONG v85; // [rsp+68h] [rbp-69h]
  ULONG v86; // [rsp+6Ch] [rbp-65h]
  ULONG v87; // [rsp+70h] [rbp-61h]
  unsigned __int128 v88; // [rsp+78h] [rbp-59h] BYREF
  PVOID P; // [rsp+88h] [rbp-49h]
  __int64 v90; // [rsp+90h] [rbp-41h]
  _QWORD v91[6]; // [rsp+98h] [rbp-39h] BYREF
  struct _KAFFINITY_EX *v92; // [rsp+C8h] [rbp-9h]
  struct _KAFFINITY_EX *v93; // [rsp+D0h] [rbp-1h]
  struct _KAFFINITY_EX *v94; // [rsp+D8h] [rbp+7h]
  struct _KAFFINITY_EX *v95; // [rsp+E0h] [rbp+Fh]
  unsigned __int16 v99; // [rsp+148h] [rbp+77h]
  unsigned __int8 v100; // [rsp+148h] [rbp+77h]
  NTSTATUS v101; // [rsp+148h] [rbp+77h]

  v4 = RelationshipType;
  v5 = Information;
  memset_0(v91, 0, 0x50uLL);
  v7 = KiMaximumGroups;
  v8 = 0LL;
  v83 = *Length;
  P = 0LL;
  v9 = 8LL * (unsigned __int16)KiMaximumGroups;
  v10 = v9 + 8;
  if ( ((v4 == RelationAll
      || ((unsigned int)v4 <= RelationProcessorModule && (v11 = 236, _bittest(&v11, v4))
       || (v12 = 0, v4 == RelationProcessorSharedComputeUnit))
      && (v12 = 1, v4 == RelationCache))
     && (v12 = 6, v4 == RelationAll)
     || v4 == RelationProcessorCore)
    && (++v12, v4 == RelationAll)
    || v4 == RelationProcessorPackage )
  {
    ++v12;
  }
  if ( v4 == RelationProcessorDie )
  {
    ++v12;
  }
  else if ( v4 == RelationAll || v4 == RelationProcessorModule )
  {
    ++v12;
  }
  if ( v12 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v10 * v12, 'PLQK');
    P = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v15 = Pool2;
    do
    {
      *v15 = 1;
      v15[1] = v7;
      *((_DWORD *)v15 + 1) = 0;
      memset_0(v15 + 4, 0, v9);
      v15 = (_WORD *)((char *)v15 + v10);
      --v12;
    }
    while ( v12 );
    v5 = Information;
    v4 = RelationshipType;
    v8 = (struct _KAFFINITY_EX *)P;
  }
  if ( v4 != RelationAll )
  {
    if ( (unsigned int)v4 > RelationNumaNodeEx || (v16 = 108, !_bittest(&v16, v4)) )
    {
      v17 = v8;
      if ( v4 != RelationProcessorModule )
      {
LABEL_31:
        v18 = (struct _KAFFINITY_EX *)v91[0];
        goto LABEL_32;
      }
    }
  }
  v91[0] = v8;
  v18 = v8;
  v17 = (struct _KAFFINITY_EX *)((char *)v8 + v10);
  if ( v4 == RelationAll || v4 == RelationCache )
  {
    for ( i = 0LL; i != 5; ++i )
    {
      v91[i + 1] = v17;
      v17 = (struct _KAFFINITY_EX *)((char *)v17 + v10);
    }
    if ( v4 == RelationAll )
    {
      v18 = (struct _KAFFINITY_EX *)v91[0];
      goto LABEL_35;
    }
    goto LABEL_31;
  }
LABEL_32:
  if ( v4 )
  {
LABEL_36:
    if ( v4 != RelationProcessorPackage )
    {
      goto LABEL_38;
    }
    goto LABEL_37;
  }
LABEL_35:
  v92 = v17;
  v17 = (struct _KAFFINITY_EX *)((char *)v17 + v10);
  if ( v4 != RelationAll )
  {
    goto LABEL_36;
  }
LABEL_37:
  v93 = v17;
  v17 = (struct _KAFFINITY_EX *)((char *)v17 + v10);
LABEL_38:
  if ( v4 == RelationProcessorDie )
  {
    v94 = v17;
  }
  else if ( v4 == RelationAll || v4 == RelationProcessorModule )
  {
    v95 = v17;
  }
  v20 = ProcessorNumber;
  if ( ProcessorNumber )
  {
    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcessorNumber);
    v22 = ProcessorIndexFromNumber;
    v86 = ProcessorIndexFromNumber;
    if ( ProcessorIndexFromNumber >= (unsigned int)KeNumberProcessors_0 )
    {
      v14 = STATUS_INVALID_PARAMETER;
      goto LABEL_182;
    }
  }
  else
  {
    v22 = 0;
    v86 = 0;
    ProcessorIndexFromNumber = KeNumberProcessors_0 - 1;
  }
  v87 = ProcessorIndexFromNumber;
  v85 = v22;
  v14 = 0;
  v23 = 0;
  v24 = v22;
  v88 = 0LL;
  if ( v22 <= ProcessorIndexFromNumber )
  {
    v99 = WORD4(v88);
    while ( 1 )
    {
      v25 = (struct _KPRCB *)KiProcessorBlock[v22];
      if ( v4 == RelationProcessorPackage || v4 == RelationAll )
      {
        KeGetTopologySiblingAffinityForProcessor(v25, 4, &v18->Count);
        LODWORD(v84) = 0;
        v82 = 0;
        v26 = KiTryPopulateLogicalProcessorInformation(
                v18,
                v93,
                v20 != 0LL,
                3,
                (__int64)v5,
                v83,
                v23,
                (unsigned int *)&v84,
                &v82);
        v23 += v84;
        if ( v26 >= 0 )
        {
          if ( v82 )
          {
            v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + v82);
          }
        }
        else
        {
          v14 = v26;
        }
      }
      if ( v4 == RelationProcessorCore || v4 == RelationAll )
      {
        break;
      }
LABEL_71:
      if ( v4 != RelationProcessorDie )
      {
        if ( v4 == RelationProcessorModule || v4 == RelationAll )
        {
          KeGetTopologySiblingAffinityForProcessor(v25, 2, &v18->Count);
          LODWORD(v84) = 0;
          v82 = 0;
          v32 = KiTryPopulateLogicalProcessorInformation(
                  v18,
                  v95,
                  v20 != 0LL,
                  7,
                  (__int64)v5,
                  v83,
                  v23,
                  (unsigned int *)&v84,
                  &v82);
          v23 += v84;
          if ( v32 >= 0 )
          {
            if ( v82 )
            {
              v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + v82);
            }
          }
          else
          {
            v14 = v32;
          }
        }
        if ( v4 != RelationCache && v4 != RelationAll )
        {
          goto LABEL_126;
        }
        v33 = 0;
        v82 = 0;
        if ( !v25->CacheCount )
        {
          goto LABEL_126;
        }
        LOWORD(Group) = v99;
        CacheProcessorSet = (__int64)v25->CacheProcessorSet;
        v84 = (__int64)v25->CacheProcessorSet;
        while ( 2 )
        {
          v36 = v33;
          v37 = 264LL * v33;
          v90 = v36;
          if ( KiSplitLargeCaches )
          {
            Group = v25->Group;
            if ( (unsigned __int16)Group >= v25->CacheProcessorSet[(unsigned __int64)v37 / 0x108].Count )
            {
              v38 = 0LL;
            }
            else
            {
              v38 = v25->CacheProcessorSet[0].Bitmap[Group + (unsigned __int64)v37 / 8];
            }
            v39 = 8LL * v18->Count;
            v100 = v25->Group;
            *(_QWORD *)&v88 = v38;
            memset_0(&v18->8, 0, v39);
            v18->Count = 1;
            if ( (_BYTE)Group )
            {
              if ( v18->Size > (unsigned __int16)Group )
              {
                v18->Count = Group + 1;
                goto LABEL_93;
              }
            }
            else
            {
LABEL_93:
              v18->Bitmap[v100] |= v38;
            }
            v36 = v90;
            v40 = (__int64)v25->CacheProcessorSet;
          }
          else
          {
            RtlpCopyAffinityEx(v18, v18->Size, (struct _KAFFINITY_EX *)(v37 + CacheProcessorSet));
            v40 = v84;
          }
          v41 = (struct _KAFFINITY_EX *)v91[v36 + 1];
          v84 = v40;
          v42 = RtlpAndAffinityExNoResult(v18, v41);
          if ( ProcessorNumber || !v42 )
          {
            RtlOrAffinityEx(v18, v43, v43);
            if ( ProcessorNumber )
            {
              v44 = ProcessorNumber->Group;
            }
            else
            {
              v45 = 0;
              if ( v18->Count )
              {
                while ( 1 )
                {
                  v46 = v18->Bitmap[v45];
                  if ( v46 )
                  {
                    break;
                  }
                  if ( ++v45 >= v18->Count )
                  {
                    goto LABEL_105;
                  }
                }
                LOWORD(Group) = v45;
                v88 = v46;
              }
LABEL_105:
              v44 = Group;
            }
            v47 = 0;
            if ( v18->Count )
            {
              v48 = 0;
              do
              {
                if ( v18->Bitmap[v48] )
                {
                  ++v47;
                }
                ++v48;
              }
              while ( v48 < v18->Count );
            }
            v49 = (16 * v47 + 47) & 0xFFFFFFF8;
            v23 += v49;
            if ( v23 > v83 )
            {
              v14 = STATUS_INFO_LENGTH_MISMATCH;
            }
            else
            {
              v5->Relationship = RelationCache;
              v5->Size = v49;
              LOWORD(Group) = v44;
              v5->Processor.Flags = v25->Cache[v36].Level;
              v5->Processor.EfficiencyClass = v25->Cache[v36].Associativity;
              v5->Cache.LineSize = v25->Cache[v36].LineSize;
              v5->Cache.CacheSize = v25->Cache[v36].Size;
              v5->Cache.Type = v25->Cache[v36].Type;
              v5->Cache.GroupCount = v47;
              *(_OWORD *)&v5->SharedComputeUnit.Reserved[4] = 0LL;
              WORD2(v5->SharedComputeUnit.GroupMasks[0].Mask) = 0;
              if ( v44 >= v18->Count )
              {
                v50 = 0LL;
              }
              else
              {
                v50 = v18->Bitmap[v44];
              }
              *(_OWORD *)&v5->SharedComputeUnit.GroupMasks[0].Group = 0LL;
              v5->Cache.GroupMask.Mask = v50;
              v5->Cache.GroupMask.Group = v44;
              v51 = 1;
              Count = v18->Count;
              *(_QWORD *)&v88 = v50;
              v53 = 0;
              if ( Count )
              {
                do
                {
                  if ( v53 != v44 )
                  {
                    LOWORD(Group) = v53;
                    if ( v53 >= Count )
                    {
                      *(_QWORD *)&v88 = 0LL;
                    }
                    else
                    {
                      v54 = v18->Bitmap[v53];
                      *(_QWORD *)&v88 = v54;
                      if ( v54 )
                      {
                        v55 = v51++;
                        *(_OWORD *)&v5->SharedComputeUnit.GroupMasks[v55].Group = 0LL;
                        *(&v5->Cache.GroupMask.Group + 2 * v55) = v53;
                        *(&v5->Cache.GroupMask.Mask + v55 * 2) = v54;
                      }
                    }
                  }
                  Count = v18->Count;
                  ++v53;
                }
                while ( v53 < v18->Count );
              }
              v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + v49);
            }
          }
          CacheProcessorSet = v84;
          v33 = v82 + 1;
          v82 = v33;
          if ( v33 >= v25->CacheCount )
          {
            v99 = Group;
            v4 = RelationshipType;
            goto LABEL_126;
          }
          continue;
        }
      }
      KeGetTopologySiblingAffinityForProcessor(v25, 3, &v18->Count);
      LODWORD(v84) = 0;
      v82 = 0;
      v31 = KiTryPopulateLogicalProcessorInformation(
              v18,
              v94,
              v20 != 0LL,
              5,
              (__int64)v5,
              v83,
              v23,
              (unsigned int *)&v84,
              &v82);
      v23 += v84;
      if ( v31 >= 0 )
      {
        if ( v82 )
        {
          v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + v82);
        }
      }
      else
      {
        v14 = v31;
      }
LABEL_126:
      v20 = ProcessorNumber;
      v22 = v86 + 1;
      v86 = v22;
      if ( v22 > v87 )
      {
        v24 = v85;
        goto LABEL_128;
      }
    }
    CoreProcessorSet = v25->CoreProcessorSet;
    v99 = v25->Group;
    WORD4(v88) = v99;
    *(_QWORD *)&v88 = CoreProcessorSet;
    v28 = KeAndGroupAffinityEx(v92, (_GROUP_AFFINITY *)&v88, 0LL);
    if ( !ProcessorNumber && v28 )
    {
LABEL_70:
      v20 = ProcessorNumber;
      goto LABEL_71;
    }
    v29 = v92;
    if ( v92->Count <= v99 )
    {
      if ( v92->Size <= v99 )
      {
        goto LABEL_64;
      }
      v92->Count = v99 + 1;
    }
    v29->Bitmap[(unsigned __int8)v99] |= CoreProcessorSet;
LABEL_64:
    v30 = v25->GroupSetMember != CoreProcessorSet;
    v23 += 48;
    if ( v23 > v83 )
    {
      v14 = STATUS_INFO_LENGTH_MISMATCH;
    }
    else
    {
      v5->Relationship = RelationProcessorCore;
      v5->Size = 48;
      *(_OWORD *)&v5->Processor.Flags = 0LL;
      *(_OWORD *)&v5->SharedComputeUnit.Reserved[8] = 0LL;
      v5->Cache.GroupMask.Mask = 0LL;
      v5->Processor.Flags = v30;
      v5->Processor.EfficiencyClass = v25->PowerState.ArchitecturalEfficiencyClass != 0;
      if ( (unsigned int)Feature_GlpiRelativePerformanceEfficiency__private_IsEnabledDeviceUsageNoInline() )
      {
        v5->Cache.LineSize = v25->NormalizedRelativePerformance;
        *(_WORD *)v5->Group.Reserved = v25->NormalizedRelativeEfficiency;
      }
      else
      {
        *(ULONG *)((char *)&v5->NumaNode.NodeNumber + 2) = 0;
      }
      v5->Processor.GroupCount = 1;
      v5->SharedComputeUnit.GroupMasks[0] = 0LL;
      v5->Processor.GroupMask[0].Group = v25->Group;
      v5->Processor.GroupMask[0].Mask = v25->CoreProcessorSet;
      v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + 48);
    }
    goto LABEL_70;
  }
LABEL_128:
  if ( v4 == RelationNumaNode )
  {
    v56 = 0;
    do
    {
      v57 = KeNodeBlock[v56];
      if ( v20 )
      {
        v58 = v20->Group;
      }
      else
      {
        v58 = *(unsigned __int8 *)(v57 + 12);
      }
      NodeGroupAffinity = KeQueryNodeGroupAffinity(v57, v58);
      if ( NodeGroupAffinity
        && (!v20
         || ((unsigned int)(NodeGroupAffinity >> *((_DWORD *)KiGlobalState + v59)) & (*((_DWORD *)KiGlobalState + v59) >> 6 == v58)) != 0) )
      {
        v23 += 48;
        if ( v23 > v83 )
        {
          v14 = STATUS_INFO_LENGTH_MISMATCH;
        }
        else
        {
          v5->Relationship = RelationNumaNode;
          v5->Size = 48;
          v5->NumaNode.NodeNumber = v56;
          *(_DWORD *)&v5->SharedComputeUnit.Reserved[12] = 0x10000;
          *(_OWORD *)v5->Group.Reserved = 0LL;
          v5->SharedComputeUnit.GroupMasks[0] = 0LL;
          v5->Processor.GroupMask[0].Group = v58;
          v5->Processor.GroupMask[0].Mask = NodeGroupAffinity;
          v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + 48);
        }
      }
      ++v56;
    }
    while ( v56 < (unsigned __int16)KeNumberNodes );
    goto LABEL_151;
  }
  v101 = v14;
  if ( v4 == RelationNumaNodeEx )
  {
    v101 = v14;
  }
  else if ( v4 != RelationAll )
  {
    v61 = ProcessorNumber;
    goto LABEL_144;
  }
  v61 = ProcessorNumber;
  if ( KeNumberNodes )
  {
    v68 = v83;
    v69 = 0;
    do
    {
      if ( !v61 || *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[v24] + 192) + 138LL) == v69 )
      {
        KeQueryNodeActiveAffinityEx(v69, &v18->Count, 0LL);
        if ( v18->Count )
        {
          v70 = 0;
          v71 = 0;
          do
          {
            if ( v18->Bitmap[v70] )
            {
              ++v71;
            }
            ++v70;
          }
          while ( v70 < v18->Count );
          if ( v71 )
          {
            v72 = (16 * v71 + 39) & 0xFFFFFFF8;
            v23 += v72;
            if ( v23 > v68 )
            {
              v14 = STATUS_INFO_LENGTH_MISMATCH;
            }
            else
            {
              v73 = *(unsigned __int8 *)(KeNodeBlock[v69] + 12);
              v5->Relationship = RelationNumaNode;
              v5->Size = v72;
              v5->NumaNode.NodeNumber = v69;
              v5->Processor.GroupCount = v71;
              *(_OWORD *)v5->Group.Reserved = 0LL;
              *(_WORD *)&v5->SharedComputeUnit.Reserved[12] = 0;
              if ( (unsigned __int16)v73 >= v18->Count )
              {
                v74 = 0LL;
              }
              else
              {
                v74 = v18->Bitmap[v73];
              }
              v5->SharedComputeUnit.GroupMasks[0] = 0LL;
              v5->Processor.GroupMask[0].Group = v73;
              v75 = 1;
              v5->Processor.GroupMask[0].Mask = v74;
              v76 = 0;
              v77 = v18->Count;
              if ( v18->Count )
              {
                do
                {
                  if ( v76 != (_WORD)v73 && v76 < v77 )
                  {
                    v78 = v18->Bitmap[v76];
                    if ( v78 )
                    {
                      v79 = v75;
                      v80 = 2 * (v75++ + 2LL);
                      *(_OWORD *)(&v5->Relationship + 2 * v80) = 0LL;
                      v5->Processor.GroupMask[v79].Group = v76;
                      v5->Processor.GroupMask[v79].Mask = v78;
                    }
                  }
                  v77 = v18->Count;
                  ++v76;
                }
                while ( v76 < v18->Count );
                v61 = ProcessorNumber;
              }
              v5 = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)v5 + v72);
            }
          }
        }
        v24 = v85;
      }
      ++v69;
    }
    while ( v69 < (unsigned __int16)KeNumberNodes );
    v4 = RelationshipType;
    v101 = v14;
  }
LABEL_144:
  if ( v4 != RelationGroup )
  {
    v101 = v14;
    if ( v4 != RelationAll || v61 )
    {
LABEL_151:
      if ( !(v23 | v14) )
      {
        v14 = STATUS_UNSUCCESSFUL;
      }
      goto LABEL_181;
    }
  }
  v62 = (unsigned __int16)KiActiveGroups;
  v63 = v5;
  v64 = (48 * (unsigned __int16)KiActiveGroups + 39) & 0xFFFFFFF8;
  v23 += v64;
  if ( v23 <= v83 )
  {
    v5->Size = v64;
    v5->Relationship = RelationGroup;
    v65 = 0;
    v5->Group.MaximumGroupCount = KiMaximumGroups;
    v5->Cache.LineSize = v62;
    *(_OWORD *)v5->Group.Reserved = 0LL;
    *(_DWORD *)&v5->SharedComputeUnit.Reserved[12] = 0;
    if ( v62 )
    {
      do
      {
        v66 = v65;
        v67 = 3LL * v65;
        v63->Cache.Reserved[48 * v65 + 12] = KeQueryMaximumProcessorCountEx(v65);
        v63->Cache.Reserved[48 * v65 + 13] = KeQueryActiveProcessorCountEx(v65);
        ++v65;
        v63->Group.GroupInfo[(unsigned __int64)v67 / 3].ActiveProcessorMask = KeActiveProcessors.Bitmap[v66];
        *(GROUP_AFFINITY *)((char *)&v63->SharedComputeUnit.GroupMasks[v67] + 2) = 0LL;
        *(_OWORD *)((char *)&v63->SharedComputeUnit + 4 * v67 + 42) = 0LL;
        *((_QWORD *)&v63->SharedComputeUnit + v67 * 2 + 7) = 0LL;
      }
      while ( v65 < (unsigned __int16)KiActiveGroups );
      v14 = v101;
    }
    goto LABEL_151;
  }
  v14 = STATUS_INFO_LENGTH_MISMATCH;
LABEL_181:
  *Length = v23;
LABEL_182:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v14;
}

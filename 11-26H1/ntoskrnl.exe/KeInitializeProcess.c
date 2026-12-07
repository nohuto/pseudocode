/*
 * XREFs of KeInitializeProcess
 * Callers:
 *     KiInitializeIdleProcess
 *     PspAllocateProcess
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExSaAllocate
 *     KeAndGroupMasks
 *     KeClearBitGroupMask
 *     KeFindFirstSetRightGroupMask
 *     KeIsEmptyGroupMask
 *     KeQueryMaximumProcessorCountEx
 *     KeSelectNodeForAffinity
 *     KeSetBitGroupMask
 *     KeSetGroupMaskProcess
 *     KiAbInitializeAutoBoostProcessState
 *     KiInitializeIdealProcessorAssignmentBlock
 *     KiInitializeProcessAvailableCpuState
 *     KiSetIdealNodeProcessByGroup
 *     KiStartIdealProcessorAssignmentBlock
 *     memset_0
 *     MmGetNextNode
 *     VslCreateSecureProcess
 */

__int64 __fastcall KeInitializeProcess(struct _KPROCESS *a1, __int64 a2)
{
  __int64 v2; // r15
  volatile _KAFFINITY_EX *v4; // rcx
  int SecureProcess; // r13d
  __int64 v7; // r12
  int v8; // eax
  _KAFFINITY_EX *v9; // rbx
  __int16 v10; // ax
  __int64 v11; // r8
  char *v12; // rdi
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *v13; // r12
  _KI_PROCESS_CONCURRENCY_COUNT *p_ExpectedConcurrencyCount; // rcx
  unsigned __int16 *v15; // r11
  __int128 v16; // xmm1
  unsigned __int16 v17; // r10
  volatile unsigned __int16 *v18; // rax
  __int64 v19; // rax
  _WORD *v20; // rcx
  __int64 v21; // rcx
  char v22; // r15
  unsigned __int16 *v23; // rax
  int i; // eax
  __int64 v25; // rdi
  unsigned __int16 FirstSetRightGroupMask; // bx
  unsigned __int16 v27; // dx
  void *v28; // r15
  __int64 v29; // r12
  unsigned int v30; // edi
  unsigned int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v36; // [rsp+20h] [rbp-50h] BYREF
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *v37; // [rsp+28h] [rbp-48h]
  __int128 v38; // [rsp+30h] [rbp-40h] BYREF
  __int128 v39; // [rsp+40h] [rbp-30h] BYREF
  __int128 v40; // [rsp+50h] [rbp-20h] BYREF

  v2 = (unsigned __int16)KiMaximumGroups;
  v4 = *(volatile _KAFFINITY_EX **)(a2 + 40);
  SecureProcess = 0;
  a1->Header.Type = 3;
  a1->Header.WaitListHead.Blink = &a1->Header.WaitListHead;
  v7 = 8 * v2;
  a1->Header.WaitListHead.Flink = &a1->Header.WaitListHead;
  a1->BasePriority = *(_BYTE *)a2;
  v8 = *(_DWORD *)(a2 + 32);
  v40 = 0LL;
  v39 = 0LL;
  if ( (v8 & 1) != 0 )
  {
    *(_DWORD *)&a1->0 |= 1u;
  }
  a1->ActiveProcessors = v4;
  v9 = (_KAFFINITY_EX *)((char *)&v4->8 + v7);
  v4->Count = v2;
  v4->Size = v2;
  v4->Reserved = 0;
  memset_0(&v4->8, 0, 8 * v2);
  a1->Affinity = v9;
  v10 = KiMaximumGroups;
  v11 = (unsigned __int16)KiMaximumGroups;
  v9->Count = 1;
  v12 = (char *)&v9->8 + v7;
  v9->Size = v10;
  v9->Reserved = 0;
  memset_0(&v9->8, 0, 8 * v11);
  RtlpCopyAffinityEx(a1->Affinity, a1->Affinity->Size, *(struct _KAFFINITY_EX **)(a2 + 8));
  a1->AvailableCpuState = (_KPROCESS_AVAILABLE_CPU_STATE *)v12;
  *((_WORD *)v12 + 60) = 1;
  *((_WORD *)v12 + 61) = v2;
  v37 = (_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *)&v12[v7 + 128];
  *((_DWORD *)v12 + 31) = 0;
  memset_0(v12 + 128, 0, 8 * v2);
  RtlpCopyAffinityEx((struct _KAFFINITY_EX *)(v12 + 120), *((_WORD *)v12 + 61), *(struct _KAFFINITY_EX **)(a2 + 8));
  KiInitializeProcessAvailableCpuState((__int64)a1->AvailableCpuState, (__int64)(v12 + 120), (__int64)a1);
  v13 = v37;
  p_ExpectedConcurrencyCount = &v37->ExpectedConcurrencyCount;
  a1->IdealProcessorAssignmentBlock = v37;
  KiInitializeIdealProcessorAssignmentBlock(p_ExpectedConcurrencyCount);
  v15 = *(unsigned __int16 **)(a2 + 8);
  v16 = 0LL;
  v17 = 0;
  v40 = 0LL;
  if ( *v15 )
  {
    do
    {
      if ( *(_QWORD *)&v15[4 * v17 + 4] )
      {
        KeSetBitGroupMask((__int64)&v40, v17);
      }
      ++v17;
    }
    while ( v17 < *v15 );
    v16 = v40;
  }
  v38 = v16;
  KeSetGroupMaskProcess((__int64)a1, &v38);
  a1->PrimaryGroup = *(_WORD *)(a2 + 4);
  a1->ProfileListHead.Blink = &a1->ProfileListHead;
  a1->ProfileListHead.Flink = &a1->ProfileListHead;
  a1->ReadyListHead.Blink = &a1->ReadyListHead;
  a1->ReadyListHead.Flink = &a1->ReadyListHead;
  a1->ThreadListHead.Blink = &a1->ThreadListHead;
  a1->ThreadListHead.Flink = &a1->ThreadListHead;
  a1->QuantumReset = 6;
  a1->StackCount.Value = 0;
  v18 = *(volatile unsigned __int16 **)(a2 + 16);
  if ( !v18 )
  {
    v19 = *(unsigned __int16 *)(a2 + 4);
    v20 = *(_WORD **)(a2 + 8);
    v38 = 0LL;
    WORD4(v38) = v19;
    if ( (unsigned __int16)v19 >= *v20 )
    {
      v21 = 0LL;
    }
    else
    {
      v21 = *(_QWORD *)&v20[4 * v19 + 4];
    }
    *(_QWORD *)&v38 = v21;
    v18 = (volatile unsigned __int16 *)KeSelectNodeForAffinity((__int64)&v38);
    v16 = v40;
    *(_QWORD *)(a2 + 16) = v18;
  }
  v22 = 0;
  a1->IdealGlobalNode = *v18;
  v39 = v16;
  while ( 1 )
  {
    v23 = *(unsigned __int16 **)(a2 + 16);
    v36 = 0;
    for ( i = *v23; i != -1; i = MmGetNextNode(**(unsigned __int16 **)(a2 + 16), &v36) )
    {
      v38 = 0LL;
      v25 = KeNodeBlock[i];
      KeAndGroupMasks((__int128 *)(v25 + 16), &v39, &v38);
      if ( !KeIsEmptyGroupMask((unsigned __int64 *)&v38)
        && ((*(_BYTE *)(v25 + 10) & 1) == v22 || v25 == *(_QWORD *)(a2 + 16)) )
      {
        while ( !KeIsEmptyGroupMask((unsigned __int64 *)&v38) )
        {
          FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&v38);
          KiSetIdealNodeProcessByGroup((__int64)a1, v25, FirstSetRightGroupMask);
          KeClearBitGroupMask((__int64)&v38, FirstSetRightGroupMask);
          KeClearBitGroupMask((__int64)&v39, v27);
        }
        if ( KeIsEmptyGroupMask((unsigned __int64 *)&v39) )
        {
          break;
        }
      }
    }
    if ( KeIsEmptyGroupMask((unsigned __int64 *)&v39) )
    {
      break;
    }
    v22 = 1;
  }
  a1->SchedulingGroup = *(_KSCHEDULING_GROUP **)(a2 + 24);
  if ( (KiCacheAwareScheduling & 8) != 0 )
  {
    v28 = (void *)ExSaAllocate(0x10u, 0);
    if ( v28 == (void *)-1LL )
    {
      v28 = 0LL;
    }
    else
    {
      v29 = 0LL;
      if ( KeQueryMaximumProcessorCountEx(0xFFFFu) )
      {
        v30 = ((unsigned int)v28 >> 13) & 0x3FFFF;
        do
        {
          _BitScanReverse(&v31, v30);
          v36 = 0;
          v32 = v30 ^ (1 << v31);
          v33 = v31 - 2;
          v34 = *(_QWORD *)(ExSaPageArrays + 8 * v29);
          v29 = (unsigned int)(v29 + 1);
          *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 8 * v33) + 8 * v32 + 8) + 8LL * (((unsigned int)v28 >> 4) & 0x1FF)) = 0LL;
        }
        while ( (unsigned int)v29 < KeQueryMaximumProcessorCountEx(0xFFFFu) );
        SecureProcess = 0;
      }
      v13 = v37;
    }
    a1->PerProcessorCycleTimes = v28;
  }
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    SecureProcess = VslCreateSecureProcess((__int64)a1, 0LL, (_KPROCESS_SECURE_STATE *)&a1->SecureState.EntireField);
    if ( SecureProcess >= 0 )
    {
      a1->SecureState.EntireField |= 1uLL;
    }
  }
  if ( _bittest64(&KeFeatureBits, 0x37u) )
  {
    a1->ExtendedFeatureDisableMask = SharedUserData.XState.ExtendedFeatureDisableFeatures;
  }
  a1->CpuPartitionList.Blink = &a1->CpuPartitionList;
  a1->CpuPartitionList.Flink = &a1->CpuPartitionList;
  if ( (*(_DWORD *)(a2 + 32) & 4) != 0 )
  {
    KiAbInitializeAutoBoostProcessState((__int64)a1, (unsigned int *)&v13[1]);
  }
  KiStartIdealProcessorAssignmentBlock(&a1->IdealProcessorAssignmentBlock->ExpectedConcurrencyCount, a1);
  return (unsigned int)SecureProcess;
}

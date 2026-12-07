/*
 * XREFs of MiStoreWriteModifiedPages
 * Callers:
 *     MiModwriterIssueWrite
 * Callees:
 *     _tlgKeywordOn
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeLeaveCriticalRegionThread
 *     KeQueryNodeActiveAffinityEx
 *     KeSetUserAffinityThread
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiStoreDecrementOutstandingWrites
 *     MiStoreExtendVirtualPagefile
 *     MiStoreLogFullPagefile
 *     MiStoreLogWriteDisabled
 *     MiStoreModifiedWriteDereference
 *     MiStoreUpdatePagefileHash
 *     MiStoreWriteIssue
 *     MiStoreWriteModifiedPagePrepare
 *     MiStoreWriteProcessFailedPages
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     PsQueryProcessAvailableCpus
 *     RtlAndAffinityEx
 *     RtlClearBits
 */

__int64 __fastcall MiStoreWriteModifiedPages(__int64 a1, int a2)
{
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  unsigned int v6; // r12d
  __int64 v7; // rsi
  ULONG v8; // r15d
  struct _KTHREAD *CurrentThread; // rdi
  PVOID v10; // rbx
  bool v11; // zf
  char *MappedSystemVa; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // r12d
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned int v19; // r15d
  __int64 *v20; // rbx
  LONG *v21; // rdi
  KIRQL v22; // al
  int v23; // esi
  PVOID PoolMm; // rax
  __int64 v26; // rcx
  _WORD *v27; // r12
  unsigned __int64 v28[2]; // [rsp+30h] [rbp-A8h] BYREF
  char *v29; // [rsp+40h] [rbp-98h]
  PMDL MemoryDescriptorList; // [rsp+48h] [rbp-90h]
  __int64 v31; // [rsp+50h] [rbp-88h]
  int *v32; // [rsp+58h] [rbp-80h]
  __int64 *v33; // [rsp+60h] [rbp-78h]
  __int64 v34; // [rsp+68h] [rbp-70h] BYREF
  int v35; // [rsp+90h] [rbp-48h]
  int v36; // [rsp+94h] [rbp-44h]
  int v37; // [rsp+98h] [rbp-40h]
  int v38; // [rsp+9Ch] [rbp-3Ch]
  int v39; // [rsp+A0h] [rbp-38h]
  unsigned __int64 SequenceNumber; // [rsp+E0h] [rbp+8h] BYREF

  memset_0(v28, 0, 0x78uLL);
  v6 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL);
  MemoryDescriptorList = (PMDL)(a1 + 104);
  v28[0] = v7;
  v28[1] = a1;
  v8 = *(_DWORD *)(a1 + 144) >> 12;
  if ( *(_DWORD *)(v7 + 1332) )
  {
    if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 2LL) )
    {
      MiStoreLogWriteDisabled(v26, *(unsigned int *)(v7 + 1332), v8);
    }
    --*(_DWORD *)(v7 + 1332);
    return 3221225626LL;
  }
  v32 = *(int **)(v7 + 8LL * *(unsigned int *)(v7 + 1316) + 22304);
  if ( v32[3] < v8 )
  {
    MiStoreExtendVirtualPagefile(v7, v32, v4, (__int64)v5);
    if ( !v32[3] )
    {
      if ( *(_QWORD *)&qword_140E369A0
        && **(_DWORD **)&qword_140E369A0
        && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 2LL) )
      {
        MiStoreLogFullPagefile();
      }
      return 3221225599LL;
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( a2 && (unsigned __int16)KeNumberNodes > 1u && v8 == dword_140FC021C )
  {
    LOWORD(SequenceNumber) = 0;
    v27 = (_WORD *)(v7 + 1544);
    KeQueryNodeActiveAffinityEx(a2 - 1, (unsigned __int16 *)(v7 + 1544), &SequenceNumber);
    if ( (_WORD)SequenceNumber )
    {
      PsQueryProcessAvailableCpus(
        *(PEPROCESS *)(*(_QWORD *)(v7 + 256) + 120LL),
        (PKAFFINITY_EX)(v7 + 1808),
        0LL,
        &SequenceNumber);
      if ( (unsigned int)RtlAndAffinityEx((unsigned __int16 *)(v7 + 1544), (unsigned __int16 *)(v7 + 1808), v7 + 1544) )
      {
        KeSetUserAffinityThread((__int64)CurrentThread, (struct _KAFFINITY_EX *)(v7 + 1544));
        memset_0((void *)(v7 + 1552), 0, 8LL * (unsigned __int16)*v27);
        *v27 = 1;
        KeSetUserAffinityThread((__int64)CurrentThread, (struct _KAFFINITY_EX *)(v7 + 1544));
      }
    }
    v6 = 0;
  }
  v10 = *(PVOID *)(a1 + 72);
  if ( !v10 )
  {
    PoolMm = ExAllocatePoolMm(
               64LL,
               8LL * (unsigned int)dword_140FC021C + 96,
               2001956173LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    *(_QWORD *)(a1 + 72) = PoolMm;
    v10 = PoolMm;
    if ( !PoolMm )
    {
      *(_DWORD *)(v7 + 1332) = 32;
      return 3221225626LL;
    }
  }
  v34 = 0LL;
  v33 = &v34;
  --CurrentThread->KernelApcDisable;
  --CurrentThread->SpecialApcDisable;
  if ( *(_QWORD *)(v7 + 1416) )
  {
    v11 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v19 = -1073740640;
    goto LABEL_30;
  }
  ++*(_DWORD *)(v7 + 1340);
  v11 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
  }
  v29 = MappedSystemVa;
  if ( !MappedSystemVa )
  {
    v19 = -1073741688;
    goto LABEL_27;
  }
  *((_DWORD *)v10 + 22) = v8 + 1;
  v13 = *(_QWORD *)(a1 + 88) >> 12;
  v38 = v32[22];
  v14 = *(_QWORD *)(v7 + 1536);
  v31 = v14;
  v37 = v13;
  if ( v8 )
  {
    do
    {
      MiStoreWriteModifiedPagePrepare((__int64)v28, v6);
      v29 += 4096;
      ++v6;
    }
    while ( v6 < v8 );
    v14 = v31;
  }
  v15 = 0;
  v16 = (v14 - *(_QWORD *)(v7 + 1536)) >> 6;
  if ( (_DWORD)v16 )
  {
    v31 = *(_QWORD *)(v7 + 1536);
    v15 = MiStoreWriteIssue(v28, v16, 0LL, v5);
  }
  if ( v39 )
  {
    *(_DWORD *)(v7 + 1332) = 32;
  }
  _InterlockedAdd((volatile signed __int32 *)v10 + 22, -v35);
  if ( v35 == v8 )
  {
    RtlClearBits(*(PRTL_BITMAP *)(v7 + 1528), 0, v8);
    *((_DWORD *)v10 + 22) = 0;
    v19 = -1073740759;
LABEL_27:
    --CurrentThread->SpecialApcDisable;
    MiStoreDecrementOutstandingWrites(v7);
    v11 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    goto LABEL_30;
  }
  v29 = 0LL;
  if ( v35 )
  {
    MiStoreWriteProcessFailedPages((__int64)v28);
  }
  v17 = v36;
  *(_DWORD *)(a1 + 40) |= 0x40u;
  v18 = (unsigned int)(v15 + v17);
  if ( (_DWORD)v18 != v8 || *((_QWORD *)v32 + 23) )
  {
    MiStoreUpdatePagefileHash(v18, a1, (__int64)MemoryDescriptorList, v8);
  }
  MiStoreModifiedWriteDereference(a1);
  v19 = 259;
LABEL_30:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  v20 = (__int64 *)*v33;
  if ( *v33 )
  {
    v21 = v32 + 50;
    v22 = ExAcquireSpinLockExclusive(v32 + 50);
    v23 = --*(_DWORD *)v20;
    if ( v22 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v21);
    }
    else
    {
      ExReleaseSpinLockExclusive(v21, v22);
    }
    if ( v23 )
    {
      v33 = 0LL;
    }
    else
    {
      v33 = v20;
      ExFreePoolWithTag(v20, 0);
    }
  }
  if ( v29 )
  {
    if ( (MemoryDescriptorList->MdlFlags & 1) != 0 )
    {
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
    }
  }
  return v19;
}

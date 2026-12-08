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
  struct _KLOCK_ENTRIES *v4; // r9
  unsigned int v5; // r12d
  __int64 v6; // rsi
  ULONG v7; // r15d
  struct _KTHREAD *CurrentThread; // rdi
  PVOID v9; // rbx
  bool v10; // zf
  char *MappedSystemVa; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // r12d
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // r15d
  __int64 *v19; // rbx
  LONG *v20; // rdi
  KIRQL v21; // al
  int v22; // esi
  PVOID PoolMm; // rax
  __int64 v25; // rcx
  _WORD *v26; // r12
  unsigned __int64 v27[2]; // [rsp+30h] [rbp-A8h] BYREF
  char *v28; // [rsp+40h] [rbp-98h]
  PMDL MemoryDescriptorList; // [rsp+48h] [rbp-90h]
  __int64 v30; // [rsp+50h] [rbp-88h]
  int *v31; // [rsp+58h] [rbp-80h]
  __int64 *v32; // [rsp+60h] [rbp-78h]
  __int64 v33; // [rsp+68h] [rbp-70h] BYREF
  int v34; // [rsp+90h] [rbp-48h]
  int v35; // [rsp+94h] [rbp-44h]
  int v36; // [rsp+98h] [rbp-40h]
  int v37; // [rsp+9Ch] [rbp-3Ch]
  int v38; // [rsp+A0h] [rbp-38h]
  unsigned __int64 SequenceNumber; // [rsp+E0h] [rbp+8h] BYREF

  memset_0(v27, 0, 0x78uLL);
  v5 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL);
  MemoryDescriptorList = (PMDL)(a1 + 104);
  v27[0] = v6;
  v27[1] = a1;
  v7 = *(_DWORD *)(a1 + 144) >> 12;
  if ( *(_DWORD *)(v6 + 1332) )
  {
    if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 2LL) )
    {
      MiStoreLogWriteDisabled(v25, *(unsigned int *)(v6 + 1332));
    }
    --*(_DWORD *)(v6 + 1332);
    return 3221225626LL;
  }
  v31 = *(int **)(v6 + 8LL * *(unsigned int *)(v6 + 1316) + 22304);
  if ( v31[3] < v7 )
  {
    MiStoreExtendVirtualPagefile(v6, v31);
    if ( !v31[3] )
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
  if ( a2 && (unsigned __int16)KeNumberNodes > 1u && v7 == dword_140FC021C )
  {
    LOWORD(SequenceNumber) = 0;
    v26 = (_WORD *)(v6 + 1544);
    KeQueryNodeActiveAffinityEx(a2 - 1, (unsigned __int16 *)(v6 + 1544), &SequenceNumber);
    if ( (_WORD)SequenceNumber )
    {
      PsQueryProcessAvailableCpus(
        *(PEPROCESS *)(*(_QWORD *)(v6 + 256) + 120LL),
        (PKAFFINITY_EX)(v6 + 1808),
        0LL,
        &SequenceNumber);
      if ( (unsigned int)RtlAndAffinityEx(
                           (unsigned __int16 *)(v6 + 1544),
                           (unsigned __int16 *)(v6 + 1808),
                           (struct _KAFFINITY_EX *)(v6 + 1544)) )
      {
        KeSetUserAffinityThread(CurrentThread, (struct _KAFFINITY_EX *)(v6 + 1544));
        memset_0((void *)(v6 + 1552), 0, 8LL * (unsigned __int16)*v26);
        *v26 = 1;
        KeSetUserAffinityThread(CurrentThread, (struct _KAFFINITY_EX *)(v6 + 1544));
      }
    }
    v5 = 0;
  }
  v9 = *(PVOID *)(a1 + 72);
  if ( !v9 )
  {
    PoolMm = ExAllocatePoolMm(
               64LL,
               8LL * (unsigned int)dword_140FC021C + 96,
               2001956173LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    *(_QWORD *)(a1 + 72) = PoolMm;
    v9 = PoolMm;
    if ( !PoolMm )
    {
      *(_DWORD *)(v6 + 1332) = 32;
      return 3221225626LL;
    }
  }
  v33 = 0LL;
  v32 = &v33;
  --CurrentThread->KernelApcDisable;
  --CurrentThread->SpecialApcDisable;
  if ( *(_QWORD *)(v6 + 1416) )
  {
    v10 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v18 = -1073740640;
    goto LABEL_30;
  }
  ++*(_DWORD *)(v6 + 1340);
  v10 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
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
  v28 = MappedSystemVa;
  if ( !MappedSystemVa )
  {
    v18 = -1073741688;
    goto LABEL_27;
  }
  *((_DWORD *)v9 + 22) = v7 + 1;
  v12 = *(_QWORD *)(a1 + 88) >> 12;
  v37 = v31[22];
  v13 = *(_QWORD *)(v6 + 1536);
  v30 = v13;
  v36 = v12;
  if ( v7 )
  {
    do
    {
      MiStoreWriteModifiedPagePrepare((__int64)v27, v5);
      v28 += 4096;
      ++v5;
    }
    while ( v5 < v7 );
    v13 = v30;
  }
  v14 = 0;
  v15 = (v13 - *(_QWORD *)(v6 + 1536)) >> 6;
  if ( (_DWORD)v15 )
  {
    v30 = *(_QWORD *)(v6 + 1536);
    v14 = MiStoreWriteIssue(v27, v15, 0LL, v4);
  }
  if ( v38 )
  {
    *(_DWORD *)(v6 + 1332) = 32;
  }
  _InterlockedAdd((volatile signed __int32 *)v9 + 22, -v34);
  if ( v34 == v7 )
  {
    RtlClearBits(*(PRTL_BITMAP *)(v6 + 1528), 0, v7);
    *((_DWORD *)v9 + 22) = 0;
    v18 = -1073740759;
LABEL_27:
    --CurrentThread->SpecialApcDisable;
    MiStoreDecrementOutstandingWrites(v6);
    v10 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    goto LABEL_30;
  }
  v28 = 0LL;
  if ( v34 )
  {
    MiStoreWriteProcessFailedPages((__int64)v27);
  }
  v16 = v35;
  *(_DWORD *)(a1 + 40) |= 0x40u;
  v17 = (unsigned int)(v14 + v16);
  if ( (_DWORD)v17 != v7 || *((_QWORD *)v31 + 23) )
  {
    MiStoreUpdatePagefileHash(v17, a1, (__int64)MemoryDescriptorList, v7);
  }
  MiStoreModifiedWriteDereference(a1);
  v18 = 259;
LABEL_30:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  v19 = (__int64 *)*v32;
  if ( *v32 )
  {
    v20 = v31 + 50;
    v21 = ExAcquireSpinLockExclusive(v31 + 50);
    v22 = --*(_DWORD *)v19;
    if ( v21 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v20);
    }
    else
    {
      ExReleaseSpinLockExclusive(v20, v21);
    }
    if ( v22 )
    {
      v32 = 0LL;
    }
    else
    {
      v32 = v19;
      ExFreePoolWithTag(v19, 0);
    }
  }
  if ( v28 )
  {
    if ( (MemoryDescriptorList->MdlFlags & 1) != 0 )
    {
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
    }
  }
  return v18;
}

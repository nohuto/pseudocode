/*
 * XREFs of MiInsertPteTracker
 * Callers:
 *     MiMapContiguousMemory
 *     MmAllocateMappingAddressEx
 *     MmMapLockedPagesSpecifyCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiCaptureStackTraceEx
 *     MiGetInstructionPointer
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPopEntrySList
 */

void __fastcall MiInsertPteTracker(__int64 a1, int a2, unsigned __int8 a3, char a4)
{
  char *PoolMm; // rdi
  unsigned __int64 v9; // rcx
  PSLIST_ENTRY v10; // rax
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rbp
  void *InstructionPointer; // rax
  int v20; // ecx
  unsigned __int64 v21; // r8
  int v22; // edx
  unsigned __int64 v23; // rbx
  KIRQL v24; // si
  char *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  void *v28; // [rsp+20h] [rbp-D8h] BYREF
  void *v29; // [rsp+28h] [rbp-D0h]
  __int128 v30; // [rsp+30h] [rbp-C8h]
  __int128 v31; // [rsp+40h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-A8h]
  void *retaddr; // [rsp+F8h] [rbp+0h]

  memset_0(&v28, 0, 0xA0uLL);
  if ( LOWORD(stru_140E34D80.Alignment) >= 0xAu )
  {
    v10 = RtlpInterlockedFlushSList(&stru_140E34D80);
    PoolMm = (char *)v10;
    if ( v10 )
    {
      Next = v10->Next;
      if ( v10->Next )
      {
        do
        {
          v12 = Next->Next;
          ExFreePoolWithTag(Next, 0);
          Next = v12;
        }
        while ( v12 );
      }
      goto LABEL_3;
    }
  }
  else
  {
    PoolMm = (char *)RtlpInterlockedPopEntrySList(&stru_140E34D80);
    if ( PoolMm )
    {
      goto LABEL_3;
    }
  }
  PoolMm = (char *)ExAllocatePoolMm(
                     64LL,
                     128LL,
                     2035510605LL,
                     KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !PoolMm )
  {
    byte_140E34F25 = 1;
    return;
  }
LABEL_3:
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v13 = (*(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 44)) & 0xFFF;
      v14 = *(_QWORD *)(a1 + 16) + 4095LL;
      *((_QWORD *)PoolMm + 2) = 1LL;
      v9 = v14 + v13;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 16);
      *((_QWORD *)PoolMm + 2) = 0LL;
    }
  }
  else
  {
    v15 = *(unsigned int *)(a1 + 40);
    v16 = (*(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 44)) & 0xFFF;
    *((_QWORD *)PoolMm + 2) = a1;
    v9 = v16 + v15 + 4095;
    *((_QWORD *)PoolMm + 5) = *(_QWORD *)(a1 + 32);
    *((_DWORD *)PoolMm + 12) = *(_DWORD *)(a1 + 44);
    *((_DWORD *)PoolMm + 13) = *(_DWORD *)(a1 + 40);
  }
  v17 = v9 >> 12;
  v18 = v17 + 1;
  if ( (a3 & 2) == 0 )
  {
    v18 = v17;
  }
  *((_QWORD *)PoolMm + 3) = v18;
  if ( MiCaptureStackTraceEx(&v28, 7u) )
  {
    InstructionPointer = v28;
  }
  else
  {
    InstructionPointer = MiGetInstructionPointer();
    v29 = retaddr;
    v28 = InstructionPointer;
  }
  v20 = *((_DWORD *)PoolMm + 16);
  *((_QWORD *)PoolMm + 9) = InstructionPointer;
  *((_QWORD *)PoolMm + 10) = v29;
  *(_OWORD *)(PoolMm + 88) = v30;
  *(_OWORD *)(PoolMm + 104) = v31;
  *((_QWORD *)PoolMm + 15) = v32;
  v21 = *(_QWORD *)(a1 + 24);
  *((_QWORD *)PoolMm + 4) = v21;
  *((_QWORD *)PoolMm + 7) = *(_QWORD *)(a1 + 48);
  v22 = v20 ^ ((unsigned __int8)(4 * a4) ^ (unsigned __int8)v20) & 0xC;
  *((_DWORD *)PoolMm + 16) = (v22 ^ (a3 ^ (unsigned __int8)v22) & 1) & 0xFFFFFFED | ((a3 & 2) != 0 ? 0x10 : 0);
  v23 = (40543 * (v21 >> 12)) ^ ((40543 * (v21 >> 12)) >> 32);
  if ( KeGetCurrentIrql() == 2 )
  {
    v24 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34D90);
  }
  else
  {
    v24 = ExAcquireSpinLockExclusive(&dword_140E34D90);
  }
  v25 = (char *)&unk_140E37C70 + 16 * (v23 & 0xF);
  v26 = *(_QWORD *)v25;
  if ( *(char **)(*(_QWORD *)v25 + 8LL) != v25 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)PoolMm = v26;
  *((_QWORD *)PoolMm + 1) = v25;
  *(_QWORD *)(v26 + 8) = PoolMm;
  *(_QWORD *)v25 = PoolMm;
  qword_140E37D70 += v18;
  v27 = ++qword_140E37D78;
  if ( qword_140E37D78 > (unsigned __int64)qword_140E37D80 )
  {
    qword_140E37D80 = v27;
  }
  if ( v24 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34D90);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E34D90, v24);
  }
}

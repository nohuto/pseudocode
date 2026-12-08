/*
 * XREFs of MiMakeModifiedSystemCachePteValid
 * Callers:
 *     MmCopyToCachedPage
 * Callees:
 *     KeYieldProcessorEx
 *     MiAllocateWsle
 *     MiGetContainingPageTable
 *     MiGetSubsectionFromPte
 *     MiLockAndDecrementShareCount
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiReferenceControlAreaFileWithTag
 *     MiStartingOffset
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     ObFastDereferenceObjectDeferDelete
 *     PfSnLogPageFault
 */

void __fastcall MiMakeModifiedSystemCachePteValid(__int64 a1, ULONG_PTR a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 v5; // rbp
  const __m128i *v8; // rsi
  int v9; // r12d
  unsigned __int64 v10; // r13
  ULONG_PTR ContainingPageTable; // rax
  __int64 v12; // r13
  __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rbp
  __int64 v18; // rdx
  __int64 *SubsectionFromPte; // rbx
  _SLIST_ENTRY *v20; // rsi
  _QWORD *v21; // rdi
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // [rsp+40h] [rbp-48h]
  char v24; // [rsp+98h] [rbp+10h]
  _KSCHEDULING_GROUP_POLICY v25; // [rsp+A0h] [rbp+18h] BYREF
  int v26; // [rsp+A8h] [rbp+20h]

  v26 = a4;
  ValidPte = a3;
  v5 = (a3 >> 12) & 0xFFFFFFFFFFLL;
  v8 = (const __m128i *)(48 * v5 - 0x220000000000LL);
  v9 = 0;
  v10 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v23 = v10;
  v24 = MiLockWorkingSetShared((_KPROCESS *)a1);
  MiLockPageTableInternal(a1, v10, 0);
  ContainingPageTable = MiGetContainingPageTable(a2);
  v12 = *(_QWORD *)a2;
  if ( (*(_QWORD *)a2 & 1) != 0 )
  {
    v17 = 0LL;
    v16 = 0LL;
    MiLockAndDecrementShareCount((ULONG_PTR)v8, 2);
  }
  else
  {
    v13 = 48 * ContainingPageTable - 0x220000000000LL;
    v25.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v25);
      }
      while ( *(__int64 *)(v13 + 24) < 0 );
    }
    *(_QWORD *)(v13 + 24) = (*(_QWORD *)(v13 + 24) + 1LL) ^ (*(_QWORD *)(v13 + 24) ^ (*(_QWORD *)(v13 + 24) + 1LL)) & 0xC000000000000000uLL;
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v12 & 8) != 0 )
    {
      ValidPte = MiMakeValidPte(a2, v5, 536870913);
    }
    v14 = ValidPte & 0xFFFFFFFFFFFFFEFBuLL;
    v15 = v14 | ((unsigned __int64)(word_140E2DD04 & 1) << 8);
    if ( (v26 & 8) != 0 && (v8[2].m128i_i64[1] & 0x20000000000000LL) != 0 )
    {
      v15 = v14 & 0xFFFFFFFFFFFFFFBDuLL | ((unsigned __int64)(word_140E2DD04 & 1) << 8);
    }
    v16 = v8[1].m128i_u64[0];
    v17 = v8->m128i_i64[1] | 0x8000000000000000uLL;
    MiAllocateWsle(a1, a2, v8, 0, v15, 0, 0LL);
    if ( PfSnNumActiveTraces && (v16 & 0x400) != 0 )
    {
      v9 = 1;
    }
  }
  MiUnlockPageTableInternal(a1, v23);
  LOBYTE(v18) = v24;
  MiUnlockWorkingSetShared(a1, v18);
  if ( v9 )
  {
    SubsectionFromPte = (__int64 *)MiGetSubsectionFromPte(v16);
    v20 = (_SLIST_ENTRY *)*SubsectionFromPte;
    v21 = (_QWORD *)MiReferenceControlAreaFileWithTag(*SubsectionFromPte, 0x63536D4Du, 0);
    v22 = MiStartingOffset((__int64)SubsectionFromPte, v17, 0xFFFFFFFF);
    PfSnLogPageFault(v21, v22, 4);
    ObFastDereferenceObjectDeferDelete(v20 + 4, (ULONG_PTR)v21, 0x63536D4Du);
  }
}

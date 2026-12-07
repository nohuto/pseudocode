/*
 * XREFs of MiLinkPoolCommitChain
 * Callers:
 *     MiCommitPoolMemory
 * Callees:
 *     MiFlushTbAsNeeded
 *     MiGetContainingPageTable
 *     MiIncreaseUsedPtes
 *     MiInitializeLargeNonPagedPoolLeafFrames
 *     MiIsPoolPteInUse
 *     MiLockAndIncrementShareCount
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiUnlinkPageChainHead
 *     MiUpdateLargePageBitMap
 */

char __fastcall MiLinkPoolCommitChain(__int64 a1, ULONG_PTR a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned int v5; // r14d
  __int64 v6; // rcx
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  ULONG_PTR v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rbx
  ULONG_PTR v12; // rsi
  __int64 DemandZeroPte; // rax
  __int64 v14; // rdx
  __int64 v15; // kr00_8
  unsigned __int64 v16; // r8
  ULONG_PTR ContainingPageTable; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  ULONG_PTR v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax

  v2 = a2;
  v3 = a2 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  if ( v3 > *(_QWORD *)(a1 + 80) )
  {
    v3 = *(_QWORD *)(a1 + 80);
  }
  if ( (*(_BYTE *)(a1 + 100) & 4) != 0 )
  {
    v12 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    DemandZeroPte = MiMakeDemandZeroPte(24, *(_QWORD *)v12);
    if ( v14 != DemandZeroPte )
    {
      v18 = MiMakeDemandZeroPte(16);
      if ( v19 != v18 )
      {
        if ( (*(_WORD *)(a1 + 100) & 0x800) == 0
          || (v24 = MiMakeDemandZeroPte(24), v25 != v24) && (v26 = MiMakeDemandZeroPte(16), v19 != v26) )
        {
          if ( MiIsPoolPteInUse(v19) )
          {
            KeBugCheckEx(0x1Au, 0x5304uLL, (__int64)((v2 << 25) - (v22 << 25)) >> 16, v20, 0LL);
          }
          if ( !v20 )
          {
            MiIncreaseUsedPtes(v21, v22 + (v23 & (v12 >> 9)), v21 + 1, 0);
          }
        }
      }
    }
    *(_QWORD *)(a1 + 48) += 512LL;
    v15 = (__int64)(MiUnlinkPageChainHead(a1 + 16) + 0x44000000000LL);
    MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v15 / 48, v16, 7);
    *(_QWORD *)v12 = MiMakeValidPte(
                       0LL,
                       v15 / 48,
                       ((*(_WORD *)(a1 + 100) & 0x800) != 0 ? -1535115264 : -1543503872) | (*(unsigned __int16 *)(a1 + 100) >> 3) & 0x1Fu);
    ContainingPageTable = MiGetContainingPageTable(v12);
    MiLockAndIncrementShareCount(ContainingPageTable);
    LOBYTE(v8) = MiInitializeLargeNonPagedPoolLeafFrames(v2, v15 / 48);
  }
  else
  {
    v5 = 0;
    MiFlushTbAsNeeded(*(_QWORD *)(a1 + 72), a2, ((__int64)(v3 - a2) >> 3) + 1, 1);
    v7 = *(_QWORD *)(a1 + 56);
    LOBYTE(v8) = 0;
    while ( v2 <= v3 )
    {
      v9 = *(_QWORD *)v2;
      v8 = *(_QWORD *)v2 & 1LL;
      if ( (*(_QWORD *)v2 & 1) != 0 || (v9 & 0xFE0) != 0 )
      {
        if ( !v8 )
        {
          LOBYTE(v6) = (*(_QWORD *)v2 & 0xBE0LL) == 992;
          LOBYTE(v8) = (*(_QWORD *)v2 & 0x400LL) == 0;
          if ( ((unsigned __int8)v6 & (unsigned __int8)v8) != 0 )
          {
            KeBugCheckEx(0x1Au, 0x5308uLL, v2, v9, 0LL);
          }
        }
      }
      else
      {
        if ( v7 )
        {
          v10 = (__int64)(v7 + 0x94000000000LL) >> 3;
        }
        else
        {
          v10 = 0x7FFFFFFFFFLL;
        }
        LOBYTE(v8) = qword_140E2DB00;
        v11 = (v10 & 0x7FFFFFFFFFLL) << 24;
        ++v5;
        if ( qword_140E2DB00 )
        {
          if ( (v11 & qword_140E2DB00) != 0 )
          {
            v11 |= 0x10uLL;
          }
          else
          {
            v11 |= qword_140E2DB00;
          }
        }
        *(_QWORD *)v2 = v11 | 0x3E0;
        v7 = v2;
      }
      v2 += 8LL;
    }
    if ( v5 )
    {
      LOBYTE(v8) = MiIncreaseUsedPtes(v6, *(_QWORD *)(a1 + 88), v5, 2);
    }
    *(_QWORD *)(a1 + 56) = v7;
  }
  return v8;
}

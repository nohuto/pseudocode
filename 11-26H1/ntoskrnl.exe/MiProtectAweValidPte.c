/*
 * XREFs of MiProtectAweValidPte
 * Callers:
 *     MiProtectAweRegion
 * Callees:
 *     MiCaptureWriteWatchDirtyBit
 *     MiGetLeafVa
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiMakeTransitionPte
 *     MiMakeValidPte
 *     MiRewritePteWithLockBit
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiProtectAweValidPte(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // rdx
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  _KPROCESS *Process; // r15
  unsigned __int64 LeafVa; // rbp
  unsigned __int64 i; // r14
  unsigned int v13; // r14d
  int v14; // ebp
  unsigned __int64 v15; // rbx
  __int64 TransitionPte; // rax
  unsigned __int64 v17; // rbx
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v19; // r9
  __int64 *ProcessorFlushList; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx

  if ( !*(_QWORD *)(a1 + 136) )
  {
    *(_QWORD *)(a1 + 136) = a2;
  }
  *(_QWORD *)(a1 + 144) = a2;
  if ( a2 == *(_QWORD *)(a1 + 152) )
  {
    v6 = a3 & 0x800;
    *(_DWORD *)(a1 + 40) = v6 != 0 ? 4 : 2;
    v7 = *(_DWORD *)(a1 + 36);
    v8 = *(_DWORD *)(a1 + 36) >> 3;
    if ( v8 == 1 )
    {
      v9 = v6 != 0 ? 516 : 514;
LABEL_9:
      *(_DWORD *)(a1 + 40) = v9;
      goto LABEL_10;
    }
    if ( v8 == 3 && (v7 & 7) != 0 )
    {
      v9 = v6 != 0 ? 1028 : 1026;
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( (*(_DWORD *)(a1 + 56) & 3) == 1 && ((a3 & 0x40) != 0 || (a3 & 2) != 0) )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    LeafVa = MiGetLeafVa(a2);
    for ( i = 0LL; i < *(_QWORD *)(a1 + 88) / *(_QWORD *)(a1 + 80); LeafVa += *(_QWORD *)(a1 + 80) << 12 )
    {
      MiCaptureWriteWatchDirtyBit((__int64)Process, LeafVa, *(struct _LIST_ENTRY **)(a1 + 48));
      ++i;
    }
    *(_DWORD *)(a1 + 56) |= 2u;
  }
  v13 = *(_DWORD *)(a1 + 32);
  v14 = *(_DWORD *)(a1 + 60);
  v15 = (a3 >> 12) & 0xFFFFFFFFFFLL;
  if ( v13 == 24 )
  {
    TransitionPte = MiMakeTransitionPte(v15, 24);
    v17 = TransitionPte;
    if ( !v14 )
    {
      *(_QWORD *)a2 = TransitionPte;
    }
  }
  else
  {
    ValidPte = MiMakeValidPte(a2, v15, *(_DWORD *)(a1 + 64) | v13);
    v17 = ValidPte;
    if ( !v14 )
    {
      MiWriteValidPteNewProtection(a2, ValidPte);
    }
  }
  v19 = v17 | 0x42;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 || (v13 & 4) == 0 )
  {
    v19 = v17;
  }
  if ( v14 )
  {
    MiRewritePteWithLockBit(*(_QWORD *)(a1 + 104), 0, a2, v19);
  }
  if ( !*(_QWORD *)(a1 + 120) )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    v21 = *(_QWORD *)(a1 + 104);
    *(_QWORD *)(a1 + 120) = ProcessorFlushList;
    MiInitializeTbFlushList((__int64)ProcessorFlushList, v21, *((_DWORD *)ProcessorFlushList + 3), 0, 1);
  }
  v22 = *(_QWORD *)(a1 + 120);
  if ( v14 )
  {
    MiInsertLargeTbFlushEntry(v22, v14, a2);
  }
  else
  {
    MiInsertTbFlushEntry(v22, (__int64)(a2 << 25) >> 16, 1LL, 0);
  }
}

/*
 * XREFs of MiFreeSlabEntries
 * Callers:
 *     MiDefragFreeEmptySlabEntries
 *     MiDeleteSlabAllocator
 *     MiFreeUnusedSlabPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFreeSlabEntry
 *     MiGetSlabCurrentTime
 *     MiPurgeSlabEntries
 *     MiRemoveSlabEntry
 *     MiSlabEntryBecameEmpty
 *     MiSlabUpdateRecentFailure
 *     RtlClearBits
 */

__int64 __fastcall MiFreeSlabEntries(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r13
  LONG *v8; // r12
  _QWORD *v9; // rbx
  unsigned __int64 v10; // r14
  __int64 v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // r15
  __int64 v15; // rbp
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  RTL_BITMAP *v19; // rcx

  v6 = LODWORD(MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a2 + 136) >> 3) & 3]);
  MiSlabUpdateRecentFailure((ULONG64 *)(a2 + 176));
  if ( a3 != 1
    && ((*(_WORD *)(a2 + 138) & 1) == 0
     || !a3 && MiGetSlabCurrentTime() - *(_QWORD *)(a2 + 168) < 0x2FAF080
     || *(_QWORD *)(a2 + 104)
     && *(_QWORD *)(a2 + 96) + *(_QWORD *)(*(_QWORD *)(a2 + 80) + 16LL) < (unsigned __int64)(*(_QWORD *)(a2 + 104) + v6)) )
  {
    return 0LL;
  }
  MiPurgeSlabEntries(a2);
  v8 = (LONG *)(a2 + 16);
  v9 = 0LL;
  v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 16));
  *(_WORD *)(a2 + 138) &= ~1u;
  if ( *(_DWORD *)(a2 + 128) == 8 && *(_DWORD *)(a1 + 22064) )
  {
    v19 = (RTL_BITMAP *)(*(_QWORD *)(56320LL * *(unsigned int *)(a2 + 132)
                                   + *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL)
                                   + 56112)
                       + 314064LL);
    RtlClearBits(v19, 0, v19->SizeOfBitMap);
  }
  v11 = *(_QWORD *)(a2 + 8);
  if ( (v11 & 1) == 0 )
  {
    v12 = *(_QWORD **)(a2 + 8);
LABEL_12:
    if ( v12 )
    {
      do
      {
        v13 = (_QWORD *)v12[1];
        v14 = v12;
        v15 = (__int64)v12;
        v16 = v12;
        if ( v13 )
        {
          v12 = (_QWORD *)v12[1];
          if ( *v13 )
          {
            do
            {
              v12 = (_QWORD *)*v12;
            }
            while ( *v12 );
          }
        }
        else
        {
          do
          {
            v17 = v12;
            v12 = (_QWORD *)(v12[2] & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v12 && (_QWORD *)*v12 != v17 );
        }
        if ( (*((_DWORD *)v16 + 23) & 1) == 0 )
        {
          if ( *((_DWORD *)v16 + 21) == (_DWORD)v6 )
          {
            MiRemoveSlabEntry(a1, a2, v15);
            *v14 = v9;
            v9 = (_QWORD *)v15;
          }
          else if ( *((_DWORD *)v16 + 21) + *(_DWORD *)(v15 + 88) >= (unsigned int)v6 )
          {
            MiSlabEntryBecameEmpty(a2, v15);
          }
        }
      }
      while ( v12 );
      v8 = (LONG *)(a2 + 16);
    }
    goto LABEL_22;
  }
  if ( v11 != 1 )
  {
    v12 = (_QWORD *)(v11 ^ (a2 | 1));
    goto LABEL_12;
  }
LABEL_22:
  ExReleaseSpinLockExclusiveFromDpcLevel(v8);
  while ( v9 )
  {
    v18 = (__int64)v9;
    v9 = (_QWORD *)*v9;
    MiFreeSlabEntry(a2, v18);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  __writecr8(v10);
  return 0LL;
}

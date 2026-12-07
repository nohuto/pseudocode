/*
 * XREFs of MiInsertSlabEntry
 * Callers:
 *     MiCreateBootSlabEntries
 *     MiReplenishSlabAllocator
 *     MmUpdateSlabRangeType
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiGetSlabCurrentTime
 *     MiSlabEntryBecameEmpty
 *     MiSlabEntryPageFreed
 *     MiUpdateSlabTypeAvailablePages
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall MiInsertSlabEntry(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  LONG *v4; // r14
  unsigned int v5; // ebp
  LONG *v10; // rcx
  unsigned __int64 v11; // r13
  KIRQL v12; // r15
  unsigned __int64 v13; // rdx
  BOOLEAN v14; // r8
  _RTL_BALANCED_NODE *v15; // r8
  unsigned __int64 v16; // rax
  signed __int64 v17; // rdi
  __int64 v18; // rax
  unsigned __int64 v20; // rdi
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // r8
  _QWORD *v24; // rdx

  v4 = (LONG *)(a2 + 16);
  v5 = 0;
  v10 = (LONG *)(a2 + 16);
  v11 = LODWORD(MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a2 + 136) >> 3) & 3]);
  if ( (a4 & 2) != 0 )
  {
    v12 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v10);
  }
  else
  {
    v12 = ExAcquireSpinLockExclusive(v10);
  }
  if ( ((a4 & 1) == 0 || !qword_140E2EEC0) && !qword_140E2EED8 )
  {
LABEL_5:
    v13 = *(_QWORD *)a2;
    if ( (*(_BYTE *)(a2 + 8) & 1) != 0 && v13 )
    {
      v13 ^= a2;
    }
    v14 = 0;
    if ( v13 )
    {
      v15 = *(_RTL_BALANCED_NODE **)(a3 + 40);
      while ( 1 )
      {
        if ( (unsigned __int64)v15 > *(_QWORD *)(v13 + 48) || (unsigned __int64)v15 >= *(_QWORD *)(v13 + 40) )
        {
          v16 = *(_QWORD *)(v13 + 8);
          if ( (*(_BYTE *)(a2 + 8) & 1) != 0 )
          {
            if ( !v16 )
            {
              goto LABEL_17;
            }
            v16 ^= v13;
          }
          if ( !v16 )
          {
LABEL_17:
            v14 = 1;
            break;
          }
        }
        else
        {
          v16 = *(_QWORD *)v13;
          if ( (*(_BYTE *)(a2 + 8) & 1) != 0 )
          {
            if ( !v16 )
            {
              goto LABEL_43;
            }
            v16 ^= v13;
          }
          if ( !v16 )
          {
LABEL_43:
            v14 = 0;
            break;
          }
        }
        v13 = v16;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)a2, (PRTL_BALANCED_NODE)v13, v14, (PRTL_BALANCED_NODE)a3);
    if ( *(_DWORD *)(a2 + 128) == 8 )
    {
      v23 = *(_QWORD *)(a2 + 88) + 16LL * ((*(_DWORD *)(a3 + 92) >> 3) & 0x3F);
      v24 = *(_QWORD **)(v23 + 8);
      if ( *v24 != v23 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a3 + 32) = v24;
      *(_QWORD *)(a3 + 24) = v23;
      *v24 = a3 + 24;
      *(_QWORD *)(v23 + 8) = a3 + 24;
    }
    v17 = *(unsigned int *)(a3 + 84);
    if ( (_DWORD)v17 )
    {
      MiSlabEntryPageFreed(a2, a3);
    }
    *(_QWORD *)(a2 + 96) += v17;
    MiUpdateSlabTypeAvailablePages(a1, *(_DWORD *)(a2 + 128), v17);
    ++*(_QWORD *)(a2 + 120);
    if ( (*(_DWORD *)(a3 + 92) & 2) != 0 )
    {
      *(_QWORD *)(a2 + 112) += v11;
      v18 = 23504LL;
    }
    else
    {
      v18 = 23512LL;
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + v18), v11);
    if ( (_DWORD)v17 == (_DWORD)v11 )
    {
      *(_QWORD *)(a2 + 168) = MiGetSlabCurrentTime();
      MiSlabEntryBecameEmpty(a2, a3);
    }
    goto LABEL_25;
  }
  v20 = 48LL * *(_QWORD *)(a3 + 40) - 0x220000000000LL;
  ExAcquireSpinLockSharedAtDpcLevel(&dword_140E2EED0);
  v21 = (_QWORD *)qword_140E2EEC0;
  v22 = 0LL;
  while ( v21 )
  {
    if ( v20 > v21[3] )
    {
      v21 = (_QWORD *)v21[1];
    }
    else
    {
      if ( v20 >= v21[3] )
      {
        goto LABEL_48;
      }
      v22 = v21;
      v21 = (_QWORD *)*v21;
    }
  }
  v21 = v22;
  if ( !v22 )
  {
    goto LABEL_37;
  }
LABEL_48:
  if ( v21[3] <= (unsigned __int64)(48LL * *(_QWORD *)(a3 + 48) - 0x220000000000LL) )
  {
    v5 = 1;
  }
LABEL_37:
  ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EED0);
  if ( !v5 )
  {
    if ( qword_140E2EED8 )
    {
      while ( v20 <= 48LL * *(_QWORD *)(a3 + 48) - 0x220000000000LL )
      {
        if ( (*(_DWORD *)(v20 + 32) & 0x40000000) != 0 )
        {
          v5 = 1;
          goto LABEL_25;
        }
        v20 += 48LL;
      }
    }
    goto LABEL_5;
  }
LABEL_25:
  if ( v12 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v12);
  }
  return v5;
}

/*
 * XREFs of MiInsertPageLockStandbyList
 * Callers:
 *     MiInsertPageInList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiIsDecayPfn
 *     MiIsPartitionCachingMemory
 *     MiIsStandbyPageCorrupted
 *     MiLockPageListAndLastPage
 *     MiRebuildStandbyLookasideList
 *     MiRestoreTransitionPte
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiSynchronizeFastPageInsert
 *     MiUpdateAvailableEventsAtDpc
 */

__int64 __fastcall MiInsertPageLockStandbyList(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // r14
  int v5; // r12d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  __int64 v8; // rbp
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r15
  int v11; // eax
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r13
  __int64 v17; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 8);
  if ( (*(_DWORD *)(a2 + 32) & 0x40000000) != 0 && v5 == 9 )
  {
    MiRestoreTransitionPte(a2, 0);
    MiInsertPageInList(a2, 32LL);
    return 0LL;
  }
  if ( (dword_140FC0210 & 2) != 0
    && (*(_DWORD *)a1 & 4) == 0
    && v5 == 9
    && !(unsigned int)MiIsPartitionCachingMemory(v3) )
  {
    v15 = *(_QWORD *)(v14 + 16);
    if ( (v15 & 0x400) == 0
      && (v15 & 8) != 0
      && (*(_DWORD *)(v14 + 32) & 0x40000000) == 0
      && (MiGetPagePrivilege(a2, 1, 0LL) & 0x10) == 0
      && MiIsStandbyPageCorrupted((__int64)(a2 + 0x220000000000LL) / 48) )
    {
      *(_DWORD *)(a2 + 32) = *(_DWORD *)(a2 + 32) & 0xFFF8FFFF | 0x20000;
      MiRestoreTransitionPte(a2, 0);
      MiInsertPageInFreeOrZeroedList((__int64)(a2 + 0x220000000000LL) / 48, 2LL);
      return 0LL;
    }
  }
  if ( (*(_DWORD *)a1 & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) = *(_DWORD *)(a2 + 32) & 0xFFF8FFFF | 0x20000;
    return 0LL;
  }
  v6 = *(_DWORD *)(a2 + 32);
  if ( (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(a2 + 32) & 0x8000000) == 0 )
  {
LABEL_6:
    v7 = HIBYTE(v6) & 7;
    goto LABEL_7;
  }
  if ( a2 < 0xFFFFDE0000000000uLL
    || a2 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
    || MiIsDecayPfn(
         (__int64)(a2 + 0x220000000000LL) / 48,
         (__int64)((unsigned __int128)((__int64)(a2 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
  {
LABEL_22:
    v7 = 5;
  }
  else
  {
    if ( (v6 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(a2) != 9 )
    {
      goto LABEL_6;
    }
    v7 = 5;
  }
LABEL_7:
  if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    v8 = v3 + 88LL * v7 + 3648;
    if ( (*(_DWORD *)a1 & 4) == 0 && v5 == 9 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v3
                                                        + ((*(__int64 *)(a2 + 40) >> 63) & 0xFFFFFFFFFFFFDC80uLL)
                                                        + 16704));
      v9 = _InterlockedIncrement64((volatile signed __int64 *)(v3 + 22464));
      if ( v9 <= 0x420 )
      {
        if ( v9 == 50 )
        {
          v17 = 16616LL;
          v16 = 16640LL;
        }
        else if ( v9 == 1056 )
        {
          v17 = 16648LL;
          v16 = 16672LL;
        }
        else
        {
          if ( v9 != 34 )
          {
            if ( v9 == 288 )
            {
              MiSlabDemotionLowMemoryConditionUpdate(v3, 1);
            }
            goto LABEL_11;
          }
          v17 = 16584LL;
          v16 = 16608LL;
        }
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 16576));
        KeSetEvent((PRKEVENT)(v3 + v17), 0, 0);
        ++*(_DWORD *)(v3 + v16);
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 16576));
      }
LABEL_11:
      v10 = v9 - 1;
      if ( v10 == *(_QWORD *)(v3 + 17024) || v10 == *(_QWORD *)(v3 + 17032) )
      {
        MiUpdateAvailableEventsAtDpc(v3);
      }
    }
  }
  v11 = *(_DWORD *)(a1 + 4);
  if ( (v11 & 0x80u) == 0 )
  {
    if ( v5 < 9 && (v11 & 0x800) != 0 )
    {
      MiLockPageListAndLastPage(v8, a1 + 32);
    }
    else
    {
      MiSynchronizeFastPageInsert(v3, v8, a2, v5, 0LL, a1 + 32);
      if ( !*(_BYTE *)(a1 + 32) )
      {
        v13 = *(unsigned __int8 *)(a1 + 34);
        if ( (_BYTE)v13 != 3 )
        {
          MiRebuildStandbyLookasideList(a2, v13, *(_BYTE *)(a1 + 33));
        }
      }
    }
  }
  *(_QWORD *)(a1 + 24) = v8;
  return 1LL;
}

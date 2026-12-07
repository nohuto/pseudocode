/*
 * XREFs of MiReleaseWriteInProgressCharges
 * Callers:
 *     MiAddPageToInsertList
 *     MiFreeModWriterEntry
 *     MiInsertPagesInList
 *     MiReleaseMappedPages
 *     MiWriteComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiRestockOverCommit
 *     MiReturnResident
 *     MiSignalCommitSignals
 */

void __fastcall MiReleaseWriteInProgressCharges(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rbp
  struct _KPRCB *CurrentPrcb; // r8
  __int64 i; // rdx
  signed __int32 v8; // eax
  unsigned __int64 v9; // r8
  struct _KPRCB *v10; // r8
  signed __int32 CachedResidentAvailable; // edx
  bool v12; // zf
  signed __int32 v13; // eax
  LONG *v14; // rsi
  LONG *v15; // rcx
  KIRQL v16; // r14

  v3 = a2;
  if ( a3 )
  {
    if ( a2 )
    {
      v5 = a2;
      if ( !*(_QWORD *)(a1 + 17288) )
      {
        goto LABEL_35;
      }
      v14 = (LONG *)(a1 + 17272);
      v15 = (LONG *)(a1 + 17272);
      if ( KeGetCurrentIrql() == 2 )
      {
        v16 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(v15);
      }
      else
      {
        v16 = ExAcquireSpinLockExclusive(v15);
      }
      v5 = MiRestockOverCommit(a1, v3);
      if ( v16 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v14);
      }
      else
      {
        ExReleaseSpinLockExclusive(v14, v16);
      }
      if ( v5 )
      {
LABEL_35:
        if ( (ULONG_PTR *)a1 == &MiSystemPartition && !*(_DWORD *)(a1 + 17296) )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
          for ( i = CurrentPrcb->CachedCommit; i + v5 <= 0x100; i = v8 )
          {
            v8 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i + v5, i);
            if ( v8 == i )
            {
              goto LABEL_12;
            }
          }
        }
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 23168), -(__int64)v5);
        v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 23104), -(__int64)v5);
        MiSignalCommitSignals(a1, v9 - v5, v9);
      }
    }
    if ( (ULONG_PTR *)a1 == &MiSystemPartition )
    {
LABEL_12:
      v10 = KeGetCurrentPrcb();
      CachedResidentAvailable = v10->CachedResidentAvailable;
      if ( CachedResidentAvailable != -1 )
      {
        do
        {
          if ( v3 + CachedResidentAvailable > 0x100 || v3 >= 0x80000 )
          {
            break;
          }
          v13 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&v10->CachedResidentAvailable,
                  CachedResidentAvailable + v3,
                  CachedResidentAvailable);
          v12 = CachedResidentAvailable == v13;
          CachedResidentAvailable = v13;
          if ( v12 )
          {
            return;
          }
        }
        while ( v13 != -1 );
        if ( CachedResidentAvailable > 192
          && CachedResidentAvailable == _InterlockedCompareExchange(
                                          (volatile signed __int32 *)&v10->CachedResidentAvailable,
                                          192,
                                          CachedResidentAvailable) )
        {
          v3 += CachedResidentAvailable - 192;
        }
      }
    }
    if ( v3 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 22528), v3);
    }
  }
  else
  {
    MiReturnResident(a1, a2);
  }
}

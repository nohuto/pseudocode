/*
 * XREFs of MiUpdateSlabTypeAvailablePages
 * Callers:
 *     MiFreePageToSlabEntry
 *     MiGetSlabRepurposedStandbyListWorker
 *     MiInsertSlabEntry
 *     MiRemoveSlabEntry
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 */

void __fastcall MiUpdateSlabTypeAvailablePages(__int64 a1, int a2, signed __int64 a3)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // esi
  unsigned int i; // ebp
  __int64 v8; // rbx

  if ( a2 == 8 )
  {
    if ( a3 > 0 )
    {
      v4 = 1LL;
      if ( a3 != 1 )
      {
        v4 = a3;
      }
      v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 22080), v4);
      v6 = v5 == 0;
      if ( v5 < 1056 && v5 + a3 >= 1056 )
      {
        v6 = 3 - (v5 != 0);
      }
      if ( v6 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 16576));
        for ( i = 0; i < 2; ++i )
        {
          if ( _bittest(&v6, i) )
          {
            v8 = 32LL * i;
            KeSetEvent((PRKEVENT)(v8 + a1 + 22088), 0, 0);
            ++*(_DWORD *)(a1 + v8 + 22112);
          }
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 16576));
      }
    }
    else if ( a3 == -1 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(a1 + 22080));
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 22080), a3);
    }
  }
}

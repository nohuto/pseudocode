/*
 * XREFs of MiIncreaseAvailablePages
 * Callers:
 *     MiInsertFreeZeroPage
 *     MiReplenishPageSlist
 *     MiUnlinkFreeOrZeroedPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiUpdateAvailableEventsAtDpc
 */

unsigned __int64 __fastcall MiIncreaseAvailablePages(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  int v8; // ebp
  __int64 v9; // rbp
  __int64 v10; // r14

  if ( a2 == 1 )
  {
    v3 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 22464));
    if ( v3 > 0x420 )
    {
      goto LABEL_3;
    }
    if ( v3 == 50 )
    {
      v9 = 16640LL;
      v10 = 16616LL;
    }
    else if ( v3 == 1056 )
    {
      v9 = 16672LL;
      v10 = 16648LL;
    }
    else
    {
      if ( v3 != 34 )
      {
        if ( v3 == 288 )
        {
          MiSlabDemotionLowMemoryConditionUpdate(a1, 1);
        }
LABEL_3:
        if ( v3 - 1 != *(_QWORD *)(a1 + 17024) && v3 - 1 != *(_QWORD *)(a1 + 17032) )
        {
          return v3;
        }
LABEL_10:
        MiUpdateAvailableEventsAtDpc(a1);
        return v3;
      }
      v9 = 16608LL;
      v10 = 16584LL;
    }
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 16576));
    KeSetEvent((PRKEVENT)(v10 + a1), 0, 0);
    ++*(_DWORD *)(a1 + v9);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 16576));
    goto LABEL_3;
  }
  v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 22464), a2);
  v3 = a2 + v5;
  if ( v5 < 0x420 )
  {
    v8 = 4;
    if ( v3 < 0x420 )
    {
      v8 = 0;
    }
    if ( v5 < 0x32 )
    {
      if ( v3 >= 0x32 )
      {
        v8 = 6;
        if ( v3 < 0x420 )
        {
          v8 = 2;
        }
      }
      if ( v5 < 0x22 && v3 >= 0x22 )
      {
        v8 |= 1u;
      }
    }
    else if ( v5 >= 0x120 )
    {
LABEL_22:
      if ( v8 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 16576));
        if ( (v8 & 1) != 0 )
        {
          KeSetEvent((PRKEVENT)(a1 + 16584), 0, 0);
          ++*(_DWORD *)(a1 + 16608);
        }
        if ( (v8 & 2) != 0 )
        {
          KeSetEvent((PRKEVENT)(a1 + 16616), 0, 0);
          ++*(_DWORD *)(a1 + 16640);
        }
        if ( (v8 & 4) != 0 )
        {
          KeSetEvent((PRKEVENT)(a1 + 16648), 0, 0);
          ++*(_DWORD *)(a1 + 16672);
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 16576));
      }
      goto LABEL_7;
    }
    if ( v3 >= 0x120 )
    {
      MiSlabDemotionLowMemoryConditionUpdate(a1, 1);
    }
    goto LABEL_22;
  }
LABEL_7:
  v6 = *(_QWORD *)(a1 + 17032);
  if ( v5 <= v6 && v3 > v6 )
  {
    goto LABEL_10;
  }
  v7 = *(_QWORD *)(a1 + 17024);
  if ( v5 <= v7 && v3 > v7 )
  {
    goto LABEL_10;
  }
  return v3;
}

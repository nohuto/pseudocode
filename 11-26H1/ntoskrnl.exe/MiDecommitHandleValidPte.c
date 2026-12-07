/*
 * XREFs of MiDecommitHandleValidPte
 * Callers:
 *     MiDeleteEmptyPageTableWorker
 *     MiStoreDiscardPoisonedPage
 * Callees:
 *     MiDecommitAddToList
 *     MiDecommitLargePte
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiReturnPagedPoolLockCharge
 */

void __fastcall MiDecommitHandleValidPte(__int64 a1, unsigned __int64 a2)
{
  char v2; // bl
  __int64 *ProcessorFlushList; // rax
  __int64 v5; // rdx

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 112) & 8) != 0 )
  {
    MiReturnPagedPoolLockCharge(a1, a2);
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 16) )
    {
      ProcessorFlushList = MiGetProcessorFlushList();
      v5 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 16) = ProcessorFlushList;
      MiInitializeTbFlushList((__int64)ProcessorFlushList, v5, *((_DWORD *)ProcessorFlushList + 3), 0, 1);
    }
    if ( (v2 >= 0 || (*(_DWORD *)(a1 + 100) & 0x1C0000) == 0)
      && (*(_QWORD *)(a1 + 144) == 1LL || (*(_DWORD *)(a1 + 100) & 0x1C0000) != 0) )
    {
      MiDecommitAddToList(a1, *(_QWORD *)(a1 + 48));
    }
    else
    {
      MiDecommitLargePte(a1);
    }
  }
}

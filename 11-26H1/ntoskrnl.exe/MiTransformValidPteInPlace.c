/*
 * XREFs of MiTransformValidPteInPlace
 * Callers:
 *     MiDemoteValidLargePageOneLevel
 *     MiInitializeDynamicBitmap
 *     MiInitializeSystemPageTable
 *     MiMakeLargePageTable
 *     MiPfnRangeIsZero
 *     MiReplicatePteChangeToProcess
 *     MiShadowTopLevelPxes
 *     MiTradeActivePage
 *     MiTradePageWritePte
 * Callees:
 *     MiGetContainingPageTable
 *     MiIssueFlushTbEntire
 *     MiTransformValidPteUsingAccessedBit
 *     MiWritePteHighLevel
 *     MiWritePteShadow
 *     VslWriteNtPtes
 */

void __fastcall MiTransformValidPteInPlace(
        volatile __int64 *BugCheckParameter4,
        unsigned __int64 a2,
        ULONG_PTR a3,
        int a4,
        int a5)
{
  __int64 v9; // rbx
  ULONG_PTR ContainingPageTable; // rax
  __int64 v11; // r8
  int v12; // eax

  if ( !(unsigned int)MiTransformValidPteUsingAccessedBit(BugCheckParameter4, a2, a3, a4, a5) )
  {
    if ( (MiFlags & 0x10000) != 0 && KiCrossTlbFlushSupported )
    {
      ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)BugCheckParameter4);
      v12 = VslWriteNtPtes(ContainingPageTable, ((unsigned int)BugCheckParameter4 >> 3) & 0x1FF, v11, a3);
      if ( v12 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x51519uLL, (ULONG_PTR)BugCheckParameter4, a3, v12);
      }
    }
    else if ( (MiFlags & 0x20000000000LL) != 0 && KeGetCurrentPrcb()->Number < (unsigned int)KeNumberProcessors_0 )
    {
      MiWritePteHighLevel((ULONG_PTR)BugCheckParameter4, a2, a3, a4, 0LL);
    }
    else
    {
      v9 = a3 | 0x20;
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      _InterlockedExchange64(BugCheckParameter4, v9);
      if ( (unsigned __int64)BugCheckParameter4 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)BugCheckParameter4 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        MiWritePteShadow((__int64)BugCheckParameter4, v9);
      }
      MiIssueFlushTbEntire(2, -1);
    }
  }
}

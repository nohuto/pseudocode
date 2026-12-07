/*
 * XREFs of MiFreeWsleList
 * Callers:
 *     MiAgePteWorker
 *     MiAgeTrimListsTail
 *     MiAgeWorkingSetTail
 *     MiConfirmFaultClusterDescriptor
 *     MiConvertAndFlushWsleVas
 *     MiDeprioritizeVirtualAddresses
 *     MiDiscardPte
 *     MiDiscardVirtualMemoryTail
 *     MiEmptyPte
 *     MiEmptyWorkingSetHelper
 *     MiEmptyWorkingSetTail
 *     MiFastTrimWorkingSet
 *     MiLockVirtualMemoryGoodCitizen
 *     MiMakeVaRangeNoAccess
 *     MiProtectPagedPool
 *     MiReleaseTrimViewResources
 *     MiSectionProtectTrimValidPtes
 *     MiShareValidPage
 *     MiTrimPoisonedPage
 *     MiTrimPte
 *     MiTrimPteWorker
 *     MiTrimUnlockedVirtualAddreses
 *     MiTrimViewLeafPte
 *     MiTrimWorkingSetBuildup
 *     MiTrimWorkingSetTail
 *     MiTrimWorkingSetTailHelper
 *     MiUpdateOldWorkingSetPagesTail
 *     NtLockVirtualMemory
 * Callees:
 *     MiFlushTbList
 *     MiGetActiveProcessorFlushList
 *     MiRemoveWsleList
 *     MiWsleFlush
 *     MiWsleFree
 */

unsigned __int64 __fastcall MiFreeWsleList(__int64 a1, __int64 a2, ULONG_PTR a3, int a4)
{
  int v4; // r14d
  unsigned __int64 v5; // r12
  __int64 ActiveProcessorFlushList; // rbp
  unsigned __int64 v9; // rbx
  __int64 v10; // rsi
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 v15; // [rsp+60h] [rbp+8h]

  v4 = a4;
  v5 = *(unsigned int *)(a3 + 28);
  v15 = *(_QWORD *)(a3 + 40);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0
    && KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[16] )
  {
    v4 = a4 | 2;
  }
  ActiveProcessorFlushList = MiGetActiveProcessorFlushList();
  if ( a3 != ActiveProcessorFlushList + 4136 )
  {
    KeBugCheckEx(0x1Au, 0x442uLL, ActiveProcessorFlushList, a3, ActiveProcessorFlushList + 4136);
  }
  v9 = 0LL;
  v10 = 0LL;
  if ( (_DWORD)v5 )
  {
    do
    {
      if ( (unsigned int)MiWsleFlush(
                           a1,
                           *(_QWORD *)(a3 + 8 * v9 + 40) & 0xFFFFFFFFFFFFF000uLL,
                           v4,
                           ActiveProcessorFlushList) )
      {
        *(_QWORD *)(a3 + 8 * v10 + 40) = *(_QWORD *)(a3 + 8 * v9 + 40);
        v10 = (unsigned int)(v10 + 1);
      }
      ++v9;
    }
    while ( v9 < v5 );
  }
  v11 = v5 - *(unsigned int *)(ActiveProcessorFlushList + 16488);
  if ( (_DWORD)v10 )
  {
    *(_QWORD *)(a3 + 32) = (unsigned int)v10;
    *(_DWORD *)(a3 + 28) = v10;
    MiFlushTbList(a3);
  }
  else
  {
    *(_DWORD *)(a3 + 16) &= 0xFFFFFFDB;
    *(_WORD *)(a3 + 25) = 0;
    *(_DWORD *)(a3 + 28) = 0;
    *(_QWORD *)(a3 + 32) = 0LL;
  }
  LODWORD(v12) = *(_DWORD *)(ActiveProcessorFlushList + 16488);
  v13 = 0LL;
  if ( (_DWORD)v12 )
  {
    do
    {
      *(_DWORD *)(ActiveProcessorFlushList + 8 * v13 + 16496) = MiWsleFree(
                                                                  a1,
                                                                  *(_QWORD *)(ActiveProcessorFlushList + 8 * v13 + 16496) & 0xFFFFFFFFFFFFF000uLL,
                                                                  v4,
                                                                  *(_QWORD *)(ActiveProcessorFlushList + 8 * v13 + 12384));
      ++v13;
      v12 = *(unsigned int *)(ActiveProcessorFlushList + 16488);
    }
    while ( v13 < v12 );
  }
  if ( (_DWORD)v12 )
  {
    *(_QWORD *)(ActiveProcessorFlushList + 16480) = (__int64)((((v15 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) << 25) >> 16 << 25 >> 16;
    MiRemoveWsleList(a1, ActiveProcessorFlushList);
  }
  result = v11;
  *(_DWORD *)(ActiveProcessorFlushList + 12376) = 0;
  *(_DWORD *)(ActiveProcessorFlushList + 16488) = 0;
  return result;
}

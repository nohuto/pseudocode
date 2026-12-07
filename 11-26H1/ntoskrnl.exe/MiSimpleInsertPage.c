/*
 * XREFs of MiSimpleInsertPage
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAllocateLargeZeroPages
 *     MiBeginPageAccessor
 *     MiCommitVadFillPageTables
 *     MiDemotePfnListChain
 *     MiEmptyCacheSlice
 *     MiFreeMdlPageRun
 *     MiFreeSmallPageFromMdl
 *     MiGetFastLargePages
 *     MiInitializeFastLargePagesMdlPfns
 *     MiInsertFreeZeroPage
 *     MiInsertMdlPageNeedsZero
 *     MiMakeMdlPfnsDesiredSize
 *     MiManageUltraSpacePageTable
 *     MiMapUserLargePages
 *     MiPfnRangeIsZero
 *     MiProcessPageGroupInfo
 *     MiReplenishUltraPageTables
 *     MiTryUnlinkNodeLargePages
 *     MiZeroAndReleasePages
 *     MmCreateShadowMapping
 * Callees:
 *     MiSetPfnBlink
 */

unsigned __int64 __fastcall MiSimpleInsertPage(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r14
  __int64 v6; // r15
  BOOL v7; // ebp
  unsigned __int64 result; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx

  v5 = *(_QWORD *)a1;
  v6 = 48 * a2 - 0x220000000000LL;
  v7 = (a3 & 2) == 0;
  if ( *(_QWORD *)a1 == 0x3FFFFFFFFFLL )
  {
    MiSetPfnBlink(v6, 0x3FFFFFFFFFLL, (a3 & 2) == 0);
    result = *(_QWORD *)v6 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
    *(_QWORD *)v6 = result;
    *(_QWORD *)a1 = a2;
    *(_QWORD *)(a1 + 8) = a2;
  }
  else
  {
    if ( (a3 & 1) != 0 )
    {
      MiSetPfnBlink(v6, 0x3FFFFFFFFFLL, (a3 & 2) == 0);
      MiSetPfnBlink(48 * v5 - 0x220000000000LL, a2, 0);
      *(_QWORD *)a1 = a2;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 8);
      v10 = 48 * v9;
      v11 = 48 * v9 - 0x220000000000LL;
      if ( (a3 & 8) == 0 || (v12 = 48 * v9 - 0x220000000000LL, (*(_DWORD *)(v6 + 32) & 0x80000) != 0) )
      {
LABEL_11:
        *(_QWORD *)(a1 + 8) = a2;
        v5 = 0x3FFFFFFFFFLL;
      }
      else
      {
        while ( (*(_DWORD *)(v11 + 32) & 0x80000) != 0 )
        {
          v9 = *(_QWORD *)(v11 + 24) & 0xFFFFFFFFFFLL;
          if ( v9 == 0x3FFFFFFFFFLL )
          {
            v11 = v12;
            v9 = v10 / 48;
            goto LABEL_11;
          }
          v11 = 48 * v9 - 0x220000000000LL;
        }
        if ( v11 == v12 )
        {
          goto LABEL_11;
        }
        v5 = *(_QWORD *)v11 & 0xFFFFFFFFFFLL;
        MiSetPfnBlink(48 * v5 - 0x220000000000LL, a2, 0);
      }
      *(_QWORD *)v11 = a2 ^ (*(_QWORD *)v11 ^ a2) & 0xFFFFFF0000000000uLL;
      MiSetPfnBlink(v6, v9, v7);
    }
    result = v5 ^ (v5 ^ *(_QWORD *)v6) & 0xFFFFFF0000000000uLL;
    *(_QWORD *)v6 = result;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16));
  return result;
}

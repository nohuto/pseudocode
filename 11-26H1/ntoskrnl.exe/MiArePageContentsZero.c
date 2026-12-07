/*
 * XREFs of MiArePageContentsZero
 * Callers:
 *     MiConvertLargeActivePageToChain
 *     MiCreateSharedZeroPages
 *     MiCreateSystemPageTable
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiGetBestPageFromNode
 *     MiGetPageSlist
 *     MiInitializeSystemPageTable
 *     MiManageUltraSpacePageTable
 *     MiRemovePageAnyColor
 *     MiReplenishPageSlist
 *     MiSoftFaultClusterTradeGetPage
 *     MiUnlinkFreeOrZeroedPage
 * Callees:
 *     KeCheckForZeroPage
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIsPageOnBadList
 *     MiMapPageInHyperSpaceWorker
 *     MiPageNotZero
 *     MiUnmapPageInHyperSpaceWorker
 */

__int64 __fastcall MiArePageContentsZero(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rbp
  int v6; // ecx
  __int64 v7; // rdi
  __m128i *v8; // rax
  __m128i *v9; // rsi
  unsigned __int64 v10; // rax
  bool v11; // zf
  unsigned __int8 v12; // cl
  __int64 result; // rax

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( KeGetCurrentPrcb()->MmInternal )
  {
    v5 = 48 * BugCheckParameter2 - 0x220000000000LL;
    a2 = 12582912LL;
    v6 = *(_DWORD *)(v5 + 32);
    if ( (v6 & 0xC00000) != 0xC00000 )
    {
      if ( (v6 & 0xC00000) != 0x400000 && (v7 = 16LL, v2 > 0x10) || (v7 = v2) != 0 )
      {
        do
        {
          if ( (*(_DWORD *)(v5 + 32) & 0x40000000) != 0 || MiIsPageOnBadList(v5) )
          {
            goto LABEL_20;
          }
          v8 = (__m128i *)MiMapPageInHyperSpaceWorker(BugCheckParameter2, 0LL, 0x20000000LL);
          v9 = v8;
          if ( (MiFlags & 0x100) != 0 )
          {
            if ( v8->m128i_i64[0] || v8[255].m128i_i64[1] )
            {
LABEL_18:
              MiPageNotZero(v9, BugCheckParameter2);
              goto LABEL_19;
            }
            v10 = __rdtsc();
            v11 = *(__int64 *)((char *)v9->m128i_i64
                             + (((((unsigned __int64)HIDWORD(v10) << 32) | (unsigned int)v10) >> 4) & 0xFF8)) == 0;
          }
          else
          {
            v11 = KeCheckForZeroPage((__int64)v8) == 0;
          }
          if ( !v11 )
          {
            goto LABEL_18;
          }
LABEL_19:
          MiUnmapPageInHyperSpaceWorker((__int64)v9, 0x11u, 0);
LABEL_20:
          if ( (--v7 & 0x3F) == 0 && KeShouldYieldProcessor() )
          {
            if ( CurrentIrql == 2 )
            {
              break;
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(a2) = CurrentIrql;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
            }
            __writecr8(CurrentIrql);
            v12 = KeGetCurrentIrql();
            if ( v12 != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(a2) = 2;
              KiRaiseIrqlProcessIrqlFlags(v12, a2);
            }
          }
          v5 += 48LL;
          ++BugCheckParameter2;
        }
        while ( v7 );
      }
    }
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}

/*
 * XREFs of ObFastDereferenceObjectDeferDelete
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcFlushCacheOneRange
 *     CcGetDirtyPagesHelper
 *     CcIsFatalWriteError
 *     CcPerfLogFlushCache
 *     CcPerfLogFlushSection
 *     CcPerfLogWorkItemEnqueue
 *     CcPurgeAndClearCacheSection
 *     CcUnmapVacb
 *     CcUnpinRepinnedBcb
 *     CcWriteBehindPostProcess
 *     MiCompleteRestrictedImageFault
 *     MiCreateSystemSection
 *     MiDeleteCachedSubsection
 *     MiEmptyPageAccessLog
 *     MiFlushSection
 *     MiGatherMappedPages
 *     MiLogPageAccess
 *     MiMakeModifiedSystemCachePteValid
 *     MiSetPagesModified
 *     MiWriteComplete
 *     MmAccessFault
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

void __fastcall ObFastDereferenceObjectDeferDelete(_SLIST_ENTRY *a1, ULONG_PTR a2, unsigned int a3)
{
  signed __int64 Next; // rax
  signed __int64 v5; // rtt
  volatile signed __int64 *v6; // rsi
  signed __int64 v7; // rdi
  bool v8; // cc
  signed __int64 BugCheckParameter4; // rdi

  _m_prefetchw(a1);
  Next = (signed __int64)a1->Next;
  while ( (a2 ^ Next) < 0xF )
  {
    v5 = Next;
    Next = _InterlockedCompareExchange64((volatile signed __int64 *)a1, Next + 1, Next);
    if ( v5 == Next )
    {
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(a2 - 48, -1, a3);
      }
      return;
    }
  }
  v6 = (volatile signed __int64 *)(a2 - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((__int64)v6, -1, a3);
  }
  v7 = _InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7 <= 1;
  BugCheckParameter4 = v7 - 1;
  if ( v8 )
  {
    if ( *(_QWORD *)(a2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a2 - 24) ^ BYTE1(v6))],
        a2,
        3uLL,
        *(_QWORD *)(a2 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, a2, 4uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion((signed __int64)v6);
  }
}

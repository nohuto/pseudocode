/*
 * XREFs of FsRtlpClearOwner
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlUninitializeOplock
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

void __fastcall FsRtlpClearOwner(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  volatile signed __int64 *v3; // rbx
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 BugCheckParameter4; // rax

  if ( a2 )
  {
    v2 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a2 + 40) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  if ( v2 )
  {
    v3 = (volatile signed __int64 *)(v2 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v2 - 48, -1, 0x746C6644u);
    }
    v4 = _InterlockedExchangeAdd64(v3, 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v4 <= 1;
    BugCheckParameter4 = v4 - 1;
    if ( v5 )
    {
      if ( *(_QWORD *)(v2 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v2 - 24) ^ BYTE1(v3))],
          v2,
          3uLL,
          *(_QWORD *)(v2 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v2, 4uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion(v2 - 48);
    }
  }
}

/*
 * XREFs of TxfOpenByNameInParentWithHandleCache @ 0x140102C58
 * Callers:
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x14010BC44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401EF9D4 (TxfOpenByNameInParentWithHandle.c)
 *     TxfFindCachedHandleInTree @ 0x14025C5B0 (TxfFindCachedHandleInTree.c)
 */

__int64 __fastcall TxfOpenByNameInParentWithHandleCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9)
{
  __int64 CachedHandleInTree; // rdi
  _BYTE Buffer[32]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v12; // [rsp+C0h] [rbp-48h]

  memset(Buffer, 0, sizeof(Buffer));
  v12 = 0LL;
  *a8 = 0LL;
  CachedHandleInTree = TxfFindCachedHandleInTree(Buffer, a2, a6, 0LL, 0);
  *a8 = *(_QWORD *)(CachedHandleInTree + 8);
  if ( a9 )
    *a9 = *(_QWORD *)(CachedHandleInTree + 16);
  return 0LL;
}

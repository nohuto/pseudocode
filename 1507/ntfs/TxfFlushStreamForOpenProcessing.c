/*
 * XREFs of TxfFlushStreamForOpenProcessing @ 0x1C0040A28
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 */

BOOLEAN __fastcall TxfFlushStreamForOpenProcessing(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        _QWORD *a5)
{
  struct _ERESOURCE *v9; // rcx
  _QWORD *v10; // r15
  int v11; // r9d
  BOOLEAN result; // al
  char v13; // [rsp+20h] [rbp-28h]
  NTSTATUS v14; // [rsp+58h] [rbp+10h] BYREF

  _InterlockedOr(a3, 0x14u);
  if ( *a4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 296LL) + 136LL));
    *a4 = 0;
  }
  v9 = *(struct _ERESOURCE **)(*(_QWORD *)(a2 + 168) + 104LL);
  if ( !v9 || !ExIsResourceAcquiredExclusiveLite(v9) )
  {
    *(_DWORD *)(a1 + 396) |= 0x10000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2625864);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625864LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 196));
  v10 = a5;
  v13 = 0;
  *a5 = a2;
  v14 = NtfsFlushUserStream(a1, a2, 0LL, 0LL, v13);
  NtfsNormalizeAndCleanupTransaction(a1, &v14);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    LOBYTE(v11) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v11, 1, 1);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  *v10 = 0LL;
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  result = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 296LL) + 136LL), 1u);
  *a4 = 1;
  _InterlockedAnd(a3, 0xFFFFFFEB);
  _InterlockedOr(a3, 0x8000u);
  return result;
}

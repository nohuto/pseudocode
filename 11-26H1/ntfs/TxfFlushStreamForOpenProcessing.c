/*
 * XREFs of TxfFlushStreamForOpenProcessing @ 0x14001223C
 * Callers:
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 */

BOOLEAN __fastcall TxfFlushStreamForOpenProcessing(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        _QWORD *a5)
{
  __int64 v9; // r14
  struct _ERESOURCE *v10; // rcx
  _QWORD *v11; // rbp
  int v12; // r9d
  BOOLEAN result; // al
  char v14; // [rsp+20h] [rbp-28h]
  NTSTATUS v15; // [rsp+58h] [rbp+10h] BYREF

  _InterlockedOr(a3, 0x14u);
  v9 = a2 + 184;
  if ( *a4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v9 + 328LL) + 136LL));
    *a4 = 0;
  }
  v10 = *(struct _ERESOURCE **)(*(_QWORD *)v9 + 112LL);
  if ( !v10 || !ExIsResourceAcquiredExclusiveLite(v10) )
  {
    *(_DWORD *)(a1 + 436) |= 0x10000u;
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2625788LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 212));
  v11 = a5;
  v14 = 0;
  *a5 = a2;
  v15 = NtfsFlushUserStream(a1, a2, 0LL, 0LL, v14);
  NtfsNormalizeAndCleanupTransaction(a1, &v15);
  if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
  {
    LOBYTE(v12) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v12, 1, 1);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
  *v11 = 0LL;
  if ( *(_DWORD *)(a1 + 28) )
    NtfsCheckpointCurrentTransaction(a1);
  result = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v9 + 328LL) + 136LL), 1u);
  *a4 = 1;
  _InterlockedAnd(a3, 0xFFFFFFEB);
  _InterlockedOr(a3, 0x8000u);
  return result;
}

/*
 * XREFs of TxfInitializeTxfSystemDirectory @ 0x1401D9C34
 * Callers:
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     TxfSecureMetadata @ 0x14003D16C (TxfSecureMetadata.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsClearPerFileQuota @ 0x1400E5C60 (NtfsClearPerFileQuota.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfInitializeTxfSystemDirectory(__int64 a1, __int64 a2, const UNICODE_STRING *a3, const void **a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  _UNICODE_STRING Destination; // [rsp+A0h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-A0h]
  __int64 v18[2]; // [rsp+B8h] [rbp-98h] BYREF
  __int64 v19[12]; // [rsp+C8h] [rbp-88h] BYREF

  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  memset(v19, 0, 0x58uLL);
  v17 = 0LL;
  v8 = 0LL;
  v18[0] = 0LL;
  NtfsAcquireExclusiveScbEx(a1, (__int64)a3, 0);
  v9 = NtfsInitializeFileInDirectory(a1, (__int64)a3, 0LL, a4, 1, 0, 0, 1, 1, 0);
  v18[1] = v9;
  if ( !v9 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_24;
    v10 = 2646205;
    goto LABEL_4;
  }
  v11 = *(_QWORD *)(a2 + 6248);
  if ( *(_QWORD *)(v9 + 320) != v11 )
  {
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6248) + 36LL));
    }
    v14 = *(_QWORD *)(v9 + 320);
    if ( v14 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 36));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v9 + 320) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(PVOID *)(v9 + 320));
    }
    *(_QWORD *)(v9 + 320) = *(_QWORD *)(a2 + 6248);
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x40000) != 0 )
    *(_DWORD *)(v9 + 4) &= ~0x40000u;
  *(_DWORD *)(v9 + 4) |= 0x10020000u;
  if ( *(_QWORD *)(v9 + 120) )
    NtfsClearPerFileQuota(a1, v9);
  Destination.MaximumLength = *(_WORD *)a4 + 2 + a3[41].Length;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Destination.MaximumLength, 0x30667854u);
  RtlAppendUnicodeStringToString(&Destination, a3 + 41);
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)a4);
  NtfsInitializeDirectory(a1, (__int64 *)v9, (const void **)&Destination, 0, v18);
  v8 = v18[0];
  if ( v18[0] )
  {
    v17 = v18[0];
    NtfsIncrementCloseCounts(v12, v18[0], 1, 0);
    if ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v19) )
    {
      NtfsUpdateScbFromAttribute(a1, v8, v19[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v8 + 280), v8, (struct _CC_FILE_SIZES *)(v8 + 24));
    }
    NtfsDeleteInternalAttributeStream(a1, v8, 0, 0);
    v17 = 0LL;
    TxfSecureMetadata(a1, v9);
    if ( *(_DWORD *)(a1 + 28) )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v13, v19);
    NtfsCleanupIrpContext(a1, 0);
  }
  else if ( NtfsStatusDebugFlags )
  {
    v10 = 2646263;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, v10);
  }
LABEL_24:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return v8;
}

/*
 * XREFs of TxfInitializeTxfSystemDirectory @ 0x1C010E804
 * Callers:
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0005760 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     TxfSecureMetadata @ 0x1C00225D8 (TxfSecureMetadata.c)
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsClearPerFileQuota @ 0x1C0191850 (NtfsClearPerFileQuota.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfInitializeTxfSystemDirectory(__int64 a1, __int64 a2, __int64 a3, const UNICODE_STRING *a4)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  PVOID *v10; // rbx
  volatile signed __int32 *v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // r9d
  __int64 v16; // rcx
  int v17; // r8d
  __int64 v19; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+80h] [rbp-A8h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+98h] [rbp-90h]
  __int64 v23[12]; // [rsp+A0h] [rbp-88h] BYREF

  *(_DWORD *)&Destination.Length = 0;
  Destination.Buffer = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, a3);
  v8 = NtfsInitializeFileInDirectory(a1, a3, 1, 0, 0, 1, 1, 0);
  v9 = v8;
  v20 = v8;
  if ( !v8 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_16:
      v13 = v19;
      goto LABEL_26;
    }
    v17 = 2646110;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741809, v17);
    goto LABEL_16;
  }
  v10 = (PVOID *)(v8 + 280);
  v11 = *(volatile signed __int32 **)(a2 + 6312);
  if ( *v10 != v11 )
  {
    if ( v11 )
    {
      _InterlockedIncrement(v11 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 6312) + 36LL));
      v9 = v20;
    }
    if ( *v10 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v10 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v10 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v10);
      v9 = v20;
    }
    *v10 = *(PVOID *)(a2 + 6312);
  }
  v12 = *(_DWORD *)(v9 + 4);
  if ( (v12 & 0x40000) != 0 )
    *(_DWORD *)(v9 + 4) = v12 & 0xFFFBFFFF;
  *(_DWORD *)(v9 + 4) |= 0x10020000u;
  if ( *(_QWORD *)(v9 + 200) )
    NtfsClearPerFileQuota(a1, v9, 0LL);
  Destination.MaximumLength = *(_WORD *)(a3 + 632) + a4->Length + 2;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, Destination.MaximumLength, 0x30667854u);
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(a3 + 632));
  RtlAppendUnicodeToString(&Destination, L"\\");
  RtlAppendUnicodeStringToString(&Destination, a4);
  NtfsInitializeDirectory(a1, v9, (const void **)&Destination, 0, &v19);
  v13 = v19;
  if ( !v19 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_16;
    v17 = 2646168;
    goto LABEL_15;
  }
  v22 = v19;
  NtfsIncrementCloseCounts(v19, 1, 0);
  memset(v23, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v23) )
  {
    NtfsUpdateScbFromAttribute(a1, v13, v23[0], v15);
    CcSetFileSizesEx(*(PFILE_OBJECT *)(v13 + 264), (PCC_FILE_SIZES)(v13 + 24));
  }
  NtfsDeleteInternalAttributeStream(v14, v13, 0);
  v22 = 0LL;
  TxfSecureMetadata(a1, v9);
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupAttributeContext(v16, v23);
  NtfsCleanupIrpContext(a1, 0LL);
LABEL_26:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  return v13;
}

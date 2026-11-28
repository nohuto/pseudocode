/*
 * XREFs of TxfInitializeRootDirScb @ 0x1401723E0
 * Callers:
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     TxfReadTxfDataAttribute @ 0x1401C0644 (TxfReadTxfDataAttribute.c)
 */

__int64 __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, __int64 *a3)
{
  char v6; // r12
  __int64 *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  signed int v11; // eax
  NTSTATUS v12; // edi
  int v13; // eax
  __int64 v14; // rcx
  __int64 result; // rax
  _OWORD v16[3]; // [rsp+A8h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-A8h]
  __int64 v18[11]; // [rsp+E8h] [rbp-98h] BYREF
  __int64 *v19; // [rsp+198h] [rbp+18h] BYREF

  v19 = a3;
  memset(v18, 0, sizeof(v18));
  v6 = 0;
  if ( !a3 )
  {
    v6 = 1;
    v11 = NtfsTryOpenFcb(a1, *(_QWORD *)(a2 + 16), 1, (__int64 *)&v19, *(_QWORD *)(a2 + 88));
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && v11 != -1073741807
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v11, 0x33010Au);
      }
      ExRaiseStatus(v12);
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v19, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    NtfsInitializeDirectory(a1, v19, 0LL, 0, (__int64 *)(a2 + 96));
    NtfsIncrementCloseCounts(v8, *v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL), 0);
    if ( NtfsLookupInFileRecord(
           a1,
           (__int64)v19,
           (_DWORD *)v19 + 2,
           160,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v18) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v18[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 280), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v9, v18);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0LL, 0LL);
  }
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  if ( (unsigned __int8)TxfReadTxfDataAttribute(a1, v19, v16) )
  {
    v13 = HIDWORD(v16[0]);
    if ( !HIDWORD(v16[0]) )
      v13 = 1;
    *(_DWORD *)(a2 + 584) = v13;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  v10 = *(_QWORD *)(a2 + 96);
  if ( !*(_WORD *)(v10 + 656) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v10 + 184), v10, 0, 0LL, 0LL, (_OWORD *)(v10 + 656));
  if ( *(_DWORD *)(a1 + 28) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, (__int64)v19, 0);
  result = NtfsCleanupAttributeContext(v14, v18);
  if ( v6 )
  {
    if ( v19 )
    {
      ExAcquirePushLockSharedEx(v19[12] + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)v19 + 7);
      return ExReleasePushLockEx(v19[12] + 656, 0LL);
    }
  }
  return result;
}

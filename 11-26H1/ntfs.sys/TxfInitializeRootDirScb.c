/*
 * XREFs of TxfInitializeRootDirScb
 * Callers:
 *     TxfFsctlCreateSecondaryRm
 *     TxfStartRm
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeDirectory
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTryOpenFcb
 *     NtfsUpdateScbFromAttribute
 *     TxfReadTxfDataAttribute
 */

void __fastcall TxfInitializeRootDirScb(_DWORD *a1, __int64 a2, LARGE_INTEGER *a3)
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
  _OWORD v15[3]; // [rsp+A8h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-A8h]
  __int64 v17[11]; // [rsp+E8h] [rbp-98h] BYREF
  LARGE_INTEGER *v18; // [rsp+198h] [rbp+18h] BYREF

  v18 = a3;
  memset(v17, 0, sizeof(v17));
  v6 = 0;
  if ( !a3 )
  {
    v6 = 1;
    v11 = NtfsTryOpenFcb((__int64)a1, *(_QWORD *)(a2 + 16), 1, (__int64 *)&v18, *(_QWORD *)(a2 + 88));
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
        NtfsStatusTraceAndDebugInternal((__int64)a1, v11, 0x33010Au);
      }
      ExRaiseStatus(v12);
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v18, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    NtfsInitializeDirectory(a1, v18, 0LL, 0, (__int64 *)(a2 + 96));
    NtfsIncrementCloseCounts(v8, *v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL), 0);
    if ( NtfsLookupInFileRecord(
           (__int64)a1,
           (__int64)v18,
           &v18[1],
           160LL,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v17) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v7, v17[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 280), *v7, (_CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v9, v17);
    NtfsDeleteInternalAttributeStream((__int64)a1, *v7, 0, 0);
  }
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  if ( TxfReadTxfDataAttribute((__int64)a1, (__int64)v18, (__int64)v15) )
  {
    v13 = HIDWORD(v15[0]);
    if ( !HIDWORD(v15[0]) )
    {
      v13 = 1;
    }
    *(_DWORD *)(a2 + 584) = v13;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  v10 = *(_QWORD *)(a2 + 96);
  if ( !*(_WORD *)(v10 + 656) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(
      (__int64)a1,
      *(_QWORD *)(v10 + 184),
      v10,
      0,
      0LL,
      0LL,
      (UNICODE_STRING *)(v10 + 656));
  }
  if ( a1[7] )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  NtfsReleaseFcbEx((__int64)a1, (__int64)v18, 0);
  NtfsCleanupAttributeContext(v14, v17);
  if ( v6 )
  {
    if ( v18 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v18[12].QuadPart + 656), 0);
      _InterlockedDecrement(&v18[3].HighPart);
      ExReleasePushLockEx(v18[12].QuadPart + 656, 0LL);
    }
  }
}

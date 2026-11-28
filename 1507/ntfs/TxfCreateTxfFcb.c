/*
 * XREFs of TxfCreateTxfFcb @ 0x1C00A63F8
 * Callers:
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01AB310 (TxfBuildNameWalkUpFunction.c)
 *     TxfCreateBackupFile @ 0x1C01AD014 (TxfCreateBackupFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfSetUpNtfsPtrs @ 0x1C01B5C7C (TxfSetUpNtfsPtrs.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsFreeEresource @ 0x1C0001420 (NtfsFreeEresource.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsAllocateEresourcePriv @ 0x1C001EA20 (NtfsAllocateEresourcePriv.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 */

_WORD *__fastcall TxfCreateTxfFcb(
        __int64 a1,
        volatile signed __int32 *a2,
        _QWORD *a3,
        __int16 a4,
        int a5,
        int NewElement)
{
  _WORD *v10; // rbx
  int v11; // r14d
  struct _FAST_MUTEX *v13; // r15
  _WORD **v14; // rax
  _QWORD *v15; // rax
  PVOID *v16; // rsi
  __int64 v17; // rax
  PVOID v18; // rax
  char v19; // [rsp+20h] [rbp-58h]
  char v20; // [rsp+21h] [rbp-57h]
  _WORD *v21; // [rsp+28h] [rbp-50h]
  _WORD *Buffer; // [rsp+40h] [rbp-38h] BYREF
  char v23; // [rsp+48h] [rbp-30h]

  v19 = 0;
  v10 = 0LL;
  v11 = NewElement;
  if ( NewElement && !RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(a1 + 6136)) )
    return 0LL;
  v13 = (struct _FAST_MUTEX *)(a1 + 6240);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6240));
  v20 = 1;
  Buffer = (_WORD *)*a3;
  v23 = 1;
  v14 = (_WORD **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 6136), &Buffer);
  if ( v14 )
  {
    v10 = *v14;
    ++v10[8];
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)v10 + 5) + 16LL) + 6240LL));
    v20 = 0;
    if ( a5 )
    {
      if ( !*((_QWORD *)v10 + 6) )
      {
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v10 + 17), 1u);
        v19 = 1;
        if ( !*((_QWORD *)v10 + 6) )
        {
          v18 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbExtensionLookasideList);
          *((_QWORD *)v10 + 6) = v18;
          memset(v18, 0, 0x50uLL);
          *(CLFS_LSN *)(*((_QWORD *)v10 + 6) + 40LL) = CLFS_LSN_INVALID_EXT;
        }
      }
    }
  }
  else if ( !v11 )
  {
    if ( a5 )
    {
      v10 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfLargeFcbLookasideList);
      v21 = v10;
      memset(v10, 0, 0xF0uLL);
      v10[1] = 240;
      *((_DWORD *)v10 + 1) |= 2u;
      *((_QWORD *)v10 + 6) = v10 + 80;
      *((CLFS_LSN *)v10 + 25) = CLFS_LSN_INVALID_EXT;
      v15 = (_QWORD *)(*((_QWORD *)v10 + 6) + 64LL);
      v15[1] = v15;
      *v15 = v15;
    }
    else
    {
      v10 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbLookasideList);
      v21 = v10;
      memset(v10, 0, 0xA0uLL);
      v10[1] = 160;
    }
    *v10 = 1812;
    *((_QWORD *)v10 + 17) = NtfsAllocateEresourcePriv();
    *((_QWORD *)v10 + 1) = *a3;
    v10[8] = 1;
    *((_QWORD *)v10 + 10) = v10 + 36;
    *((_QWORD *)v10 + 9) = v10 + 36;
    *((_QWORD *)v10 + 12) = v10 + 44;
    *((_QWORD *)v10 + 11) = v10 + 44;
    *((_QWORD *)v10 + 14) = v10 + 52;
    *((_QWORD *)v10 + 13) = v10 + 52;
    *((CLFS_LSN *)v10 + 15) = CLFS_LSN_INVALID_EXT;
    v23 = 0;
    Buffer = v10;
    RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 6136), &Buffer, 0x10u, (PBOOLEAN)&NewElement);
    if ( a2 )
    {
      _InterlockedAdd(a2 + 16, 1u);
      _InterlockedAdd(a2 + 8, 1u);
      v10 = v21;
    }
    v16 = (PVOID *)(v10 + 20);
    v17 = *((_QWORD *)v10 + 5);
    if ( v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 32));
      if ( !_InterlockedDecrement((volatile signed __int32 *)*v16 + 16) )
        TxfDeleteTxfRmcb(*v16);
      v10 = v21;
    }
    *v16 = (PVOID)a2;
    if ( (a4 & 0x400) != 0 )
      *((_DWORD *)v10 + 1) |= 0x1000000u;
  }
  if ( v19 )
    ExReleaseResourceLite(*((PERESOURCE *)v10 + 17));
  if ( v20 )
    ExReleaseFastMutexUnsafe(v13);
  return v10;
}

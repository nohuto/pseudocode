/*
 * XREFs of TxfCreateTxfFcb @ 0x1401601E0
 * Callers:
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x140160530 (TxfSetUpNtfsPtrs.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     TxfCreateBackupFile @ 0x14018C38C (TxfCreateBackupFile.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     TxfBuildNameWalkUpFunction @ 0x140247290 (TxfBuildNameWalkUpFunction.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsFreeEresource @ 0x1400247E0 (NtfsFreeEresource.c)
 *     NtfsAllocateEresourcePriv @ 0x1400255D0 (NtfsAllocateEresourcePriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

_WORD *__fastcall TxfCreateTxfFcb(__int64 a1, __int64 a2, _QWORD *a3, __int16 a4, int a5, int a6)
{
  char v8; // r14
  _WORD *v9; // rdi
  _RTL_AVL_TABLE *v10; // rsi
  struct _FAST_MUTEX *v12; // r13
  char v13; // bl
  _WORD **v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rax
  PVOID v17; // rax
  BOOLEAN NewElement[3]; // [rsp+25h] [rbp-63h] BYREF
  _WORD *v19; // [rsp+28h] [rbp-60h]
  PVOID inserted; // [rsp+30h] [rbp-58h]
  _OWORD Buffer[5]; // [rsp+38h] [rbp-50h] BYREF

  v8 = 0;
  Buffer[0] = 0LL;
  v9 = 0LL;
  inserted = 0LL;
  NewElement[0] = 0;
  v19 = 0LL;
  v10 = (_RTL_AVL_TABLE *)(a1 + 6072);
  if ( a6 && !RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(a1 + 6072)) )
    return 0LL;
  v12 = (struct _FAST_MUTEX *)(a1 + 6176);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6176));
  v13 = 1;
  *(_QWORD *)&Buffer[0] = *a3;
  BYTE8(Buffer[0]) = 1;
  v14 = (_WORD **)RtlLookupElementGenericTableAvl(v10, Buffer);
  inserted = v14;
  if ( v14 )
  {
    v9 = *v14;
    v19 = v9;
    ++v9[8];
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)v9 + 5) + 16LL) + 6176LL));
    v13 = 0;
    if ( a5 )
    {
      if ( !*((_QWORD *)v9 + 6) )
      {
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v9 + 17), 1u);
        v8 = 1;
        if ( !*((_QWORD *)v9 + 6) )
        {
          v17 = ExAllocateFromLookasideListEx(&TxfFcbExtensionLookasideList);
          *((_QWORD *)v9 + 6) = v17;
          memset(v17, 0, 0x50uLL);
          *(CLFS_LSN *)(*((_QWORD *)v9 + 6) + 40LL) = CLFS_LSN_INVALID_EXT;
        }
      }
    }
  }
  else if ( !a6 )
  {
    if ( a5 )
    {
      v9 = ExAllocateFromLookasideListEx(&TxfLargeFcbLookasideList);
      v19 = v9;
      memset(v9, 0, 0xF0uLL);
      v9[1] = 240;
      *((_DWORD *)v9 + 1) |= 2u;
      *((_QWORD *)v9 + 6) = v9 + 80;
      *((CLFS_LSN *)v9 + 25) = CLFS_LSN_INVALID_EXT;
      v16 = (_QWORD *)(*((_QWORD *)v9 + 6) + 64LL);
      v16[1] = v16;
      *v16 = v16;
    }
    else
    {
      v9 = ExAllocateFromLookasideListEx(&TxfFcbLookasideList);
      v19 = v9;
      memset(v9, 0, 0xA0uLL);
      v9[1] = 160;
    }
    *v9 = 1812;
    *((_QWORD *)v9 + 17) = NtfsAllocateEresourcePriv();
    *((_QWORD *)v9 + 1) = *a3;
    v9[8] = 1;
    *((_QWORD *)v9 + 10) = v9 + 36;
    *((_QWORD *)v9 + 9) = v9 + 36;
    *((_QWORD *)v9 + 12) = v9 + 44;
    *((_QWORD *)v9 + 11) = v9 + 44;
    *((_QWORD *)v9 + 14) = v9 + 52;
    *((_QWORD *)v9 + 13) = v9 + 52;
    *((CLFS_LSN *)v9 + 15) = CLFS_LSN_INVALID_EXT;
    BYTE8(Buffer[0]) = 0;
    *(_QWORD *)&Buffer[0] = v9;
    inserted = RtlInsertElementGenericTableAvl(v10, Buffer, 0x10u, NewElement);
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 32));
    }
    v15 = *((_QWORD *)v9 + 5);
    if ( v15 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 32));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)v9 + 5) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*((PVOID *)v9 + 5));
    }
    *((_QWORD *)v9 + 5) = a2;
    if ( (a4 & 0x400) != 0 )
      *((_DWORD *)v9 + 1) |= 0x1000000u;
  }
  if ( v8 )
    ExReleaseResourceLite(*((PERESOURCE *)v9 + 17));
  if ( v13 )
    ExReleaseFastMutexUnsafe(v12);
  return v9;
}

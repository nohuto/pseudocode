/*
 * XREFs of TxfRedoCreateAttr @ 0x14010C9F8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCreateReparsePointInternal @ 0x14018A5C8 (NtfsCreateReparsePointInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, int a2, __int64 a3, const CLFS_LSN *a4, PHANDLE FileHandle)
{
  char v9; // r13
  WCHAR *v10; // rax
  __int64 v11; // rcx
  _DWORD *Pointer; // r14
  int v13; // ecx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // edx
  int v19; // ebx
  int v20; // eax
  signed int v21; // edx
  NTSTATUS v22; // eax
  __int64 v23; // r8
  NTSTATUS v24; // ebx
  int v25; // esi
  unsigned int i; // eax
  _DWORD *v27; // rdx
  int AllocationSize; // [rsp+20h] [rbp-178h]
  int AllocationSizea; // [rsp+20h] [rbp-178h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-110h] BYREF
  __int64 v31; // [rsp+98h] [rbp-100h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-F0h] BYREF
  void *v34; // [rsp+B0h] [rbp-E8h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-E0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-C0h] BYREF
  _BYTE v38[96]; // [rsp+110h] [rbp-88h] BYREF
  __int64 v39; // [rsp+1B0h] [rbp+18h] BYREF

  Source = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v34 = 0LL;
  v32 = 0LL;
  memset(v38, 0, 0x58uLL);
  v9 = 0;
  v39 = 0LL;
  IoStatusBlock.Pointer = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v10 = 0LL;
  Source.Buffer = v10;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (int)a3 + 80,
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              (__int64)&v34,
              (__int64)&v32) >= 0 )
  {
    NtfsDecodeFileObject(a1, v32, &v39, &IoStatusBlock, &v31, &v33, 0);
    Pointer = IoStatusBlock.Pointer;
    if ( ClfsLsnGreater(a4, (const CLFS_LSN *)IoStatusBlock.Pointer + 30) )
    {
      if ( *(_DWORD *)(a3 + 100) == 128 )
      {
        Destination.MaximumLength = Source.MaximumLength + 2;
        Destination.Buffer = (PWCH)ExAllocatePoolWithTag(
                                     (POOL_TYPE)(PoolType | 0x10),
                                     (unsigned __int16)(Source.MaximumLength + 2),
                                     0x31667854u);
        RtlAppendUnicodeToString(&Destination, L":");
        RtlAppendUnicodeStringToString(&Destination, &Source);
        *(&ObjectAttributes.Length + 1) = 0;
        memset(&ObjectAttributes.Attributes + 1, 0, 20);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = v34;
        ObjectAttributes.ObjectName = &Destination;
        ObjectAttributes.Attributes = 512;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v22 = IoCreateFileSpecifyDeviceObjectHint(
                FileHandle,
                0xE0100u,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                0,
                3u,
                0x200040u,
                0LL,
                0,
                CreateFileTypeNone,
                0LL,
                0x900u,
                *(PVOID *)(*(_QWORD *)(v39 + 248) + 8LL));
        v24 = v22;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v22 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v22 < 0xFFFFFFED
            && v22 != -1073741802
            && v22 != -1073741807
            && (unsigned int)(v22 + 2147483643) > 1
            && v22 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v22, 0x314951u);
          }
          ExRaiseStatus(v24);
        }
        v25 = 1;
        LOBYTE(v23) = 1;
        if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, Pointer, v23) )
        {
          for ( i = 0; i < 2; ++i )
          {
            v27 = *(_DWORD **)(a1 + 8LL * i + 48);
            if ( !v27 || v27 == Pointer )
            {
              *(_QWORD *)(a1 + 8LL * i + 48) = Pointer;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
        if ( (*(_DWORD *)(v31 + 512) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x31495Du);
          NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 3230045LL);
        }
        if ( !a4 || (Pointer[1] & 0x100000) != 0 )
          v25 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (int)Pointer,
          AllocationSizea,
          0,
          v25,
          (__int64)a4,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      else
      {
        if ( *(_DWORD *)(a3 + 100) != 192 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            18859,
            "Status",
            *(_DWORD *)(a3 + 100));
          v13 = *(_DWORD *)(a3 + 100);
          if ( v13 == -1073741801
            || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
            && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v13 == -1072037845
                 || v13 == -1073741202
                 || v13 == -1073741435
                 || v13 == -1073741496
                 || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
                 && (v17 = 0x800000041LL, _bittest64(&v17, v16))
                 || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
                 || v13 == -2147483626
                 || v13 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x3149ACu);
          ExRaiseStatus(-1072103376);
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
        if ( (*(_DWORD *)(v31 + 512) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314974u);
          NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 3230068LL);
        }
        v19 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v39 + 152), 0);
        NtfsCreateReparsePointInternal(
          a1,
          (int)Pointer,
          a3 + *(unsigned __int16 *)(a3 + 106),
          *(unsigned __int16 *)(a3 + 104),
          v19,
          1,
          v38);
        if ( !a4 || (v20 = 1, (Pointer[1] & 0x100000) != 0) )
          v20 = 0;
        TxfUpdateTxfDataAttributeMembers(a1, (int)Pointer, AllocationSize, 0, v20, (__int64)a4, 0LL, 0LL, 0LL, 0LL, 0LL);
        v21 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
        if ( v21 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v21 < 0xFFFFFFED
            && v21 != -1073741802
            && v21 != -1073741807
            && (unsigned int)(v21 + 2147483643) > 1
            && v21 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v21, 0x314998u);
          }
          NtfsRaiseStatusInternal(a1, *(unsigned int *)(*(_QWORD *)(a1 + 144) + 24LL), 0LL, 0LL, 3230104LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForChange(Pointer, v33, ~(Pointer[44] >> 6) & 0x400000);
      }
    }
  }
  if ( v9 )
    NtfsCleanupAttributeContext(v11, v38);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
}

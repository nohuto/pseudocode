/*
 * XREFs of TxfTransSwitchLoggingMode
 * Callers:
 *     TxfFsctlModifyRm
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPurgeFileRecordCache
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfDereferenceTransaction
 *     TxfHardErrorFcn
 *     TxfTransFreeze
 *     TxfTransWriteLogArray
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  char v4; // r15
  ULONG_PTR v5; // rax
  int v6; // eax
  int v7; // esi
  NTSTATUS appended; // ebx
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  NTSTATUS v12; // [rsp+50h] [rbp-378h] BYREF
  char v13; // [rsp+54h] [rbp-374h]
  char v14; // [rsp+55h] [rbp-373h]
  __int64 v15; // [rsp+58h] [rbp-370h]
  CLFS_WRITE_ENTRY v16; // [rsp+60h] [rbp-368h] BYREF
  CLFS_WRITE_ENTRY v17; // [rsp+70h] [rbp-358h] BYREF
  LONGLONG rgcbReservation[2]; // [rsp+80h] [rbp-348h] BYREF
  _OWORD v19[2]; // [rsp+90h] [rbp-338h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-318h]
  _DWORD v21[20]; // [rsp+C0h] [rbp-308h] BYREF
  __int64 v22[82]; // [rsp+110h] [rbp-2B8h] BYREF

  v15 = a1;
  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  v4 = 0;
  v13 = 0;
  v14 = 0;
  memset(v21, 0, sizeof(v21));
  v12 = 0;
  v16.Buffer = v22;
  memset(v22, 0, sizeof(v22));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (GUID **)&v16) )
  {
    *((_WORD *)v16.Buffer + 1) = 656;
  }
  NtfsSetIrpContextVcb((__int64)v22, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v5 = NtfsInitializeTopLevelIrp((__int64)v19, 3, v22[13]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v22, v5);
  HIDWORD(v22[1]) |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
  {
    HIDWORD(v22[54]) |= 0x40u;
  }
  TxfTransFreeze(a1, 0);
  v14 = 1;
  v6 = *(_DWORD *)(a1 + 16);
  v7 = v6 & 0x40;
  if ( (v6 & 0xA0) != 0 )
  {
    if ( (v6 & 1) == 0 || !a2 )
    {
      appended = STATUS_TOO_LATE;
      if ( NtfsStatusDebugFlags )
      {
        v9 = 3216123;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v9);
        goto LABEL_11;
      }
      goto LABEL_11;
    }
  }
  else if ( !a2 )
  {
    if ( (v6 & 0x9000000) != 0 )
    {
      goto LABEL_20;
    }
LABEL_16:
    if ( (v6 & 1) == 0 )
    {
      appended = 0;
      goto LABEL_11;
    }
    appended = STATUS_TOO_LATE;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3216143;
      goto LABEL_10;
    }
LABEL_11:
    v12 = appended;
    goto LABEL_39;
  }
  if ( (v6 & 0x9000000) != 0 )
  {
    goto LABEL_16;
  }
LABEL_20:
  if ( (v6 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = STATUS_TOO_LATE;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_11;
    }
    v9 = 3216163;
    goto LABEL_10;
  }
  if ( (v6 & 0x40) == 0 )
  {
    goto LABEL_29;
  }
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v22);
  HIDWORD(v22[0]) |= 0x200u;
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
               0LL,
               0,
               0LL,
               0LL,
               2u,
               rgcbReservation,
               0,
               0LL);
  v12 = appended;
  HIDWORD(v22[0]) &= ~0x200u;
  if ( appended < 0 )
  {
    goto LABEL_39;
  }
  LOWORD(v21[0]) = 3;
  v21[1] = 19;
  v16.Buffer = v21;
  v16.ByteLength = 80;
  TxfTransWriteLogArray(a1, &v16, 1u, 4u, (__int64)v22, 0, 0, 0, &v12);
  appended = v12;
  if ( v12 < 0 )
  {
    if ( v12 != STATUS_INSUFFICIENT_RESOURCES && v12 != STATUS_NO_MEMORY )
    {
      v10 = 3216260;
LABEL_37:
      TxfHardErrorFcn((__int64)v22, *(_QWORD *)(a1 + 208), appended, v10);
LABEL_38:
      appended = v12;
    }
  }
  else
  {
LABEL_29:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( a2 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x1000000u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFEFFFFFF);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( !v7 )
    {
      goto LABEL_38;
    }
    v17.Buffer = v21;
    v17.ByteLength = 80;
    TxfTransWriteLogArray(a1, &v17, 1u, 4u, (__int64)v22, 0, 0, 0, &v12);
    appended = v12;
    if ( v12 < 0 && v12 != STATUS_INSUFFICIENT_RESOURCES && v12 != STATUS_NO_MEMORY )
    {
      v10 = 3216320;
      goto LABEL_37;
    }
  }
LABEL_39:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v4 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x3113EFu);
      }
      v12 = STATUS_TRANSACTION_ALREADY_ABORTED;
    }
  }
  if ( v4 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  v16.Buffer = (PVOID)a1;
  TxfDereferenceTransaction((__int64 *)&v16, 1);
  HIDWORD(v22[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v22, 0);
  return (unsigned int)v12;
}

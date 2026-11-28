/*
 * XREFs of TxfThawRmForSnapshot @ 0x14023CAF0
 * Callers:
 *     TxfThawRmsWorker @ 0x1400536B0 (TxfThawRmsWorker.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     TxfActOnAllStreamsForTransaction @ 0x140256184 (TxfActOnAllStreamsForTransaction.c)
 */

__int64 __fastcall TxfThawRmForSnapshot(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rsi
  __int64 v6; // r15
  char v7; // di
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // ecx
  char v13; // [rsp+91h] [rbp-67h]
  __int64 v14; // [rsp+98h] [rbp-60h] BYREF
  PERESOURCE *v15; // [rsp+A0h] [rbp-58h]
  __int64 v16; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-48h]
  __int64 v18[8]; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v19; // [rsp+110h] [rbp+18h]
  int v20; // [rsp+110h] [rbp+18h]
  __int64 v21; // [rsp+118h] [rbp+20h]
  int v22; // [rsp+118h] [rbp+20h]

  v4 = 0;
  v5 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  v14 = 0LL;
  v13 = 0;
  v15 = (PERESOURCE *)(a2 + 160);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v7 = 1;
  if ( (*(_DWORD *)(a2 + 136) & 0x400000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFBFFFFF);
    ExReleaseResourceLite(*v15);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), 0LL, 0);
    TxfUpdateTopsMetadataStream(
      a1,
      0LL,
      0LL,
      0LL,
      (CLFS_LSN *)&CLFS_LSN_INVALID_EXT,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIrpContext(a1, 0);
    v4 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL), 0, 0);
    while ( 1 )
    {
      ExAcquireResourceSharedLite(*v15, 1u);
      if ( v5 )
      {
        if ( v13 )
        {
          v6 = v5;
          v14 = v5;
          v13 = 0;
        }
        v8 = *(_QWORD *)(v5 + 104);
        v5 = v8;
        v16 = v8;
        v9 = v8;
        v19 = v8;
        v21 = v8;
      }
      else
      {
        v5 = *(_QWORD *)(a2 + 152);
        v16 = v5;
        v8 = v5;
        v9 = v5;
        v19 = v5;
        v21 = v5;
      }
      v17 = v9;
      if ( !v8 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL), 1u);
      ++*(_DWORD *)(v19 + 4);
      v13 = 1;
      v10 = v21;
      v11 = *(_DWORD *)(v21 + 16);
      v22 = v11 & 0x10000000;
      v20 = v11 & 0x20000000;
      _InterlockedAnd((volatile signed __int32 *)(v10 + 16), 0xCFFFFFFF);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
      ExReleaseResourceLite(*v15);
      if ( v6 )
      {
        TxfDereferenceTransaction(&v14, 0);
        v6 = v14;
      }
      if ( v20 )
        v4 = TxfActOnAllStreamsForTransaction(a1, 4, 0LL);
      if ( v22 )
      {
        v18[0] = v5;
        TxfDereferenceTransaction(v18, 1);
      }
    }
    ExReleaseResourceLite(*v15);
    v7 = 0;
    if ( v6 )
    {
      TxfDereferenceTransaction(&v14, 0);
      v6 = v14;
    }
  }
  if ( v7 )
    ExReleaseResourceLite(*v15);
  if ( v6 )
    TxfDereferenceTransaction(&v14, 0);
  if ( v13 )
    TxfDereferenceTransaction(&v16, 0);
  return v4;
}

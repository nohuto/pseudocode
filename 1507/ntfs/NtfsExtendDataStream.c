/*
 * XREFs of NtfsExtendDataStream @ 0x1C00FE670
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C012CE8C (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWriteBytes @ 0x1C001FAF0 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreparePinWriteStream @ 0x1C0098B1C (NtfsPreparePinWriteStream.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsCheckRecordStackUsage @ 0x1C00FE884 (NtfsCheckRecordStackUsage.c)
 */

NTSTATUS __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  signed __int64 v6; // rbx
  LARGE_INTEGER *v10; // r14
  signed __int64 v11; // rdx
  LONGLONG v12; // rbx
  LARGE_INTEGER v13; // r9
  NTSTATUS result; // eax
  LARGE_INTEGER v15; // rsi
  DWORD LowPart; // ebx
  ULONG v17; // ebx
  PVOID Buffer; // [rsp+20h] [rbp-30h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+48h] BYREF
  PVOID v22; // [rsp+A0h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (LARGE_INTEGER *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v12 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(~(*(_DWORD *)(a3 + 32) - 1) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 472);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (v10->QuadPart + *(unsigned int *)(v4 + 464)) >> *(_BYTE *)(v4 + 472),
      v12,
      0,
      0LL);
  }
  v13 = *(LARGE_INTEGER *)(a2 + 40);
  if ( v10->QuadPart > v13.QuadPart && a2 != *(_QWORD *)(v4 + 48) )
    NtfsWriteBytes(a1, v4, a2, v13, 0LL, v10->LowPart - v13.LowPart, ((unsigned int)dword_1C0070F70 >> 19) & 4);
  FileOffset = *(LARGE_INTEGER *)(a2 + 40);
  *(LARGE_INTEGER *)(a2 + 32) = *v10;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -4, 269656);
  *(LARGE_INTEGER *)(a2 + 40) = *v10;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  result = CcSetFileSizesEx(*(PFILE_OBJECT *)(a2 + 264), (PCC_FILE_SIZES)(a2 + 24));
  if ( a2 == *(_QWORD *)(v4 + 48) && result >= 0 )
  {
    v15 = FileOffset;
    LowPart = v10->LowPart;
    IoStatus.Pointer = 0LL;
    IoStatus.Information = 0LL;
    v17 = LowPart - FileOffset.LowPart;
    if ( v17 )
    {
      do
      {
        if ( v17 > 0x40000 )
          v17 = 0x40000;
        if ( (__int64)(((v15.QuadPart + v17) & 0xFFFFFFFFFFFC0000uLL) - v15.QuadPart) > 0 )
          v17 = ((v15.LowPart + v17) & 0xFFFC0000) - v15.LowPart;
        NtfsPreparePinWriteStream(a1, a2, v15, v17, (__int64)Buffer, &Bcb, &v22);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v15.QuadPart += v17;
        v17 = v10->LowPart - v15.LowPart;
      }
      while ( v10->LowPart != v15.LowPart );
      v15.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v15.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}

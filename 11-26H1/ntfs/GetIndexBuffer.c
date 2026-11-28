/*
 * XREFs of GetIndexBuffer @ 0x14015694C
 * Callers:
 *     InsertWithBufferSplit @ 0x140136F10 (InsertWithBufferSplit.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsGetIndexBufferExceptionFilter @ 0x1400DFA88 (NtfsGetIndexBufferExceptionFilter.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateRecordAllocationContext @ 0x140156C3C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

PVOID __fastcall GetIndexBuffer(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int Record; // esi
  int v9; // r9d
  __int64 v10; // rcx
  LARGE_INTEGER v11; // rdx
  __int64 v12; // r8
  _DWORD *v13; // rcx
  unsigned int v14; // edx
  PVOID Buffer; // [rsp+40h] [rbp-98h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-90h] BYREF
  int v18; // [rsp+50h] [rbp-88h]
  PVOID v19[11]; // [rsp+60h] [rbp-78h] BYREF

  Buffer = 0LL;
  FileOffset.LowPart = 0;
  memset(v19, 0, sizeof(v19));
  NtfsUpdateRecordAllocationContext(a1);
  Record = NtfsAllocateRecord(a1, a2 + 592, (unsigned int)v19);
  v18 = Record;
  v10 = *(unsigned int *)(a2 + 736);
  v11.QuadPart = Record * (__int64)(int)v10;
  *a4 = v11.QuadPart + v10;
  v12 = *(unsigned int *)(a2 + 736);
  FileOffset = v11;
  if ( v11.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329275,
      v9,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x650005063BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5063Bu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 329275LL);
  }
  if ( !CcPreparePinWrite(
          *(PFILE_OBJECT *)(a2 + 280),
          &FileOffset,
          v12,
          1u,
          *(_DWORD *)(a1 + 12) & 1,
          (PVOID *)a3,
          &Buffer) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329306LL);
  v13 = Buffer;
  *(_QWORD *)(a3 + 8) = Buffer;
  *(_QWORD *)(a3 + 16) = v13 + 6;
  *(_QWORD *)(a3 + 24) = 0LL;
  *v13 = IndexSignature;
  *((_WORD *)Buffer + 2) = 40;
  *((_WORD *)Buffer + 3) = (*(_DWORD *)(a2 + 736) >> 9) + 1;
  *(_WORD *)((char *)Buffer + *((unsigned __int16 *)Buffer + 2)) = 1;
  *((_QWORD *)Buffer + 2) = Record * (unsigned int)*(unsigned __int8 *)(a2 + 740);
  v14 = ((*((unsigned __int16 *)Buffer + 2) + 2 * *((unsigned __int16 *)Buffer + 3) + 7) & 0xFFFFFFF8) - 24;
  *((_DWORD *)Buffer + 7) = v14;
  *((_DWORD *)Buffer + 6) = v14;
  *((_DWORD *)Buffer + 8) = *(_DWORD *)(a2 + 736) - 24;
  if ( v19[2] )
  {
    CcUnpinData(v19[2]);
    v19[2] = 0LL;
  }
  if ( v19[5] )
  {
    CcUnpinData(v19[5]);
    v19[5] = 0LL;
  }
  if ( v19[9] )
    CcUnpinData(v19[9]);
  return Buffer;
}

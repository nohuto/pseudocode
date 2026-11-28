/*
 * XREFs of NtfsCloneFileRecord @ 0x1401566E0
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     SplitFileRecord @ 0x14022EA50 (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostAsyncRepairRequest @ 0x1400EA4A8 (NtfsPostAsyncRepairRequest.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x1401567D0 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x140156E20 (NtfsAllocateMftRecord.c)
 */

PVOID __fastcall NtfsCloneFileRecord(__int64 a1, __int64 a2, __int64 a3, PVOID *a4, LARGE_INTEGER FileOffset)
{
  __int64 v5; // r14
  __int64 MftRecord; // rax
  LARGE_INTEGER v10; // rsi
  LARGE_INTEGER *v11; // r9
  __int64 *QuadPart; // r8
  __int64 v14; // rdi
  signed __int32 v15[8]; // [rsp+0h] [rbp-40h] BYREF
  PVOID *v16; // [rsp+28h] [rbp-18h]
  PVOID v17; // [rsp+78h] [rbp+38h] BYREF

  v5 = *(_QWORD *)(a2 + 96);
  v17 = 0LL;
  MftRecord = NtfsAllocateMftRecord(a1);
  v10 = FileOffset;
  LOBYTE(v11) = 1;
  QuadPart = (__int64 *)FileOffset.QuadPart;
  *(_QWORD *)FileOffset.QuadPart = MftRecord;
  NtfsPinMftRecord(a1, v5, QuadPart, v11, a4, &v17, (LARGE_INTEGER)&FileOffset);
  if ( (*((_BYTE *)v17 + 22) & 1) != 0 && *(_DWORD *)v17 == FileSignature && *(_DWORD *)v10.QuadPart != 15 )
  {
    FileOffset = *(LARGE_INTEGER *)v10.QuadPart;
    HIWORD(FileOffset.QuadPart) = *((_WORD *)v17 + 8);
    if ( *(int *)(a1 + 24) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509192, (_DWORD)v17, &FileOffset, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A600170748LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170748u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)&FileOffset, a2, 1509192LL);
    }
    if ( *((_QWORD *)v17 + 4) )
    {
      v16 = (PVOID *)a2;
      v14 = 0x21D00170764LL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509220, (_DWORD)v17, &FileOffset, (__int64)v16, 1);
    }
    else
    {
      v16 = (PVOID *)a2;
      v14 = 0x1690017075ALL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509210, (_DWORD)v17, &FileOffset, (__int64)v16, 0);
    }
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v14);
    NtfsPostAsyncRepairRequest(a1);
    *(_QWORD *)(a1 + 16) |= 0x10000000uLL;
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1509232LL);
  }
  NtfsInitializeMftRecord(a1, v5, v10.LowPart, (_DWORD)v17, (__int64)*a4, (*(_DWORD *)(a2 + 176) & 0x10000000) != 0);
  *((_QWORD *)v17 + 4) = *(_QWORD *)(a2 + 8);
  *((_WORD *)v17 + 9) = 0;
  *(_WORD *)(v10.QuadPart + 6) = *((_WORD *)v17 + 8);
  _InterlockedOr(v15, 0);
  *((_WORD *)v17 + 11) |= 1u;
  return v17;
}

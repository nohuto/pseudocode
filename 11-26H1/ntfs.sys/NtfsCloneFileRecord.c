/*
 * XREFs of NtfsCloneFileRecord
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsAddAttributeAllocation
 *     SplitFileRecord
 * Callees:
 *     NtfsAllocateMftRecord
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsInitializeMftRecord
 *     NtfsPinMftRecord
 *     NtfsPostAsyncRepairRequest
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

PVOID __fastcall NtfsCloneFileRecord(__int64 a1, __int64 a2, int a3, PVOID *a4, LARGE_INTEGER a5)
{
  __int64 v5; // r14
  __int64 MftRecord; // rax
  __int64 QuadPart; // rsi
  __int64 v11; // r9
  unsigned int *v12; // r8
  __int64 v14; // rdi
  signed __int32 v15[8]; // [rsp+0h] [rbp-40h] BYREF
  PVOID *v16; // [rsp+28h] [rbp-18h]
  LARGE_INTEGER FileOffset; // [rsp+30h] [rbp-10h]
  PVOID v18; // [rsp+78h] [rbp+38h] BYREF

  v5 = *(_QWORD *)(a2 + 96);
  v18 = 0LL;
  MftRecord = NtfsAllocateMftRecord((_QWORD *)a1, v5, a3);
  QuadPart = a5.QuadPart;
  LOBYTE(v11) = 1;
  v12 = (unsigned int *)a5.QuadPart;
  *(_QWORD *)a5.QuadPart = MftRecord;
  NtfsPinMftRecord(a1, v5, v12, v11, a4, &v18, (LARGE_INTEGER)&a5);
  if ( (*((_BYTE *)v18 + 22) & 1) != 0 && *(_DWORD *)v18 == FileSignature && *(_DWORD *)QuadPart != 15 )
  {
    a5 = *(LARGE_INTEGER *)QuadPart;
    HIWORD(a5.QuadPart) = *((_WORD *)v18 + 8);
    if ( *(int *)(a1 + 24) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1A600170748LL, (__int64)v18, &a5, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x1A600170748LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170748u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&a5, a2, 1509192LL);
    }
    if ( *((_QWORD *)v18 + 4) )
    {
      LOBYTE(FileOffset.LowPart) = 1;
      v16 = (PVOID *)a2;
      v14 = 0x21D00170764LL;
    }
    else
    {
      LOBYTE(FileOffset.LowPart) = 0;
      v16 = (PVOID *)a2;
      v14 = 0x1690017075ALL;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, v14, (__int64)v18, &a5, (__int64)v16, FileOffset.QuadPart);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, v14);
    NtfsPostAsyncRepairRequest(a1);
    *(_QWORD *)(a1 + 16) |= 0x10000000uLL;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509232LL);
  }
  NtfsInitializeMftRecord(a1, v5, QuadPart, (__int64)v18, (__int64)*a4, (*(_DWORD *)(a2 + 176) & 0x10000000) != 0);
  *((_QWORD *)v18 + 4) = *(_QWORD *)(a2 + 8);
  *((_WORD *)v18 + 9) = 0;
  *(_WORD *)(QuadPart + 6) = *((_WORD *)v18 + 8);
  _InterlockedOr(v15, 0);
  *((_WORD *)v18 + 11) |= 1u;
  return v18;
}

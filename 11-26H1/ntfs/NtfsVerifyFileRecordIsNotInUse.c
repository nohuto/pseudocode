/*
 * XREFs of NtfsVerifyFileRecordIsNotInUse @ 0x14022DC0C
 * Callers:
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostAsyncRepairRequest @ 0x1400EA4A8 (NtfsPostAsyncRepairRequest.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsVerifyFileRecordIsNotInUse(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5)
{
  __int64 result; // rax
  bool v8; // sf
  __int64 v9; // rdi
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a3 + 22) & 1) != 0 )
  {
    result = (unsigned int)FileSignature;
    if ( *(_DWORD *)a3 == FileSignature && (!a5 || *(_DWORD *)a4 != 15) )
    {
      v8 = *(int *)(a1 + 24) < 0;
      v10 = *a4;
      HIWORD(v10) = *(_WORD *)(a3 + 16);
      if ( v8 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509192, (_DWORD)a4, &v10, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A600170748LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170748u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, &v10, a2, 1509192LL);
      }
      if ( *(_QWORD *)(a3 + 32) )
      {
        v9 = 0x21D00170764LL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509220, (_DWORD)a4, &v10, a2, 1);
      }
      else
      {
        v9 = 0x1690017075ALL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509210, (_DWORD)a4, &v10, a2, 0);
      }
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v9);
      NtfsPostAsyncRepairRequest(a1);
      *(_QWORD *)(a1 + 16) |= 0x10000000uLL;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1509232LL);
    }
  }
  return result;
}

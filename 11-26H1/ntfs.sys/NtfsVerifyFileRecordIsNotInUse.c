/*
 * XREFs of NtfsVerifyFileRecordIsNotInUse
 * Callers:
 *     NtfsCreateNewFile
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsPostAsyncRepairRequest
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsVerifyFileRecordIsNotInUse(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5)
{
  int v5; // edi
  __int64 result; // rax
  bool v8; // sf
  __int64 v9; // rdi
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v5 = a2;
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
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1A600170748LL, (__int64)a4, &v10, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x1A600170748LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170748u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v10, v5, 1509192LL);
      }
      if ( *(_QWORD *)(a3 + 32) )
      {
        v9 = 0x21D00170764LL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x21D00170764LL, (__int64)a4, &v10, a2, 1);
      }
      else
      {
        v9 = 0x1690017075ALL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1690017075ALL, (__int64)a4, &v10, a2, 0);
      }
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, v9);
      NtfsPostAsyncRepairRequest(a1);
      *(_QWORD *)(a1 + 16) |= 0x10000000uLL;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509232LL);
    }
  }
  return result;
}

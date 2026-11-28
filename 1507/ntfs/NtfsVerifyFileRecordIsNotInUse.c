/*
 * XREFs of NtfsVerifyFileRecordIsNotInUse @ 0x1C00FD4B8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C00FD264 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C019921C (NtfsPostAsyncRepairRequest.c)
 */

__int64 __fastcall NtfsVerifyFileRecordIsNotInUse(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5)
{
  int v5; // edi
  __int64 result; // rax
  bool v8; // sf
  char v9; // al
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  if ( (*(_BYTE *)(a3 + 22) & 1) != 0 )
  {
    result = (unsigned int)FileSignature;
    if ( *(_DWORD *)a3 == FileSignature && (!a5 || *(_DWORD *)a4 != 15) )
    {
      v8 = *(int *)(a1 + 16) < 0;
      v10 = *a4;
      HIWORD(v10) = *(_WORD *)(a3 + 16);
      if ( v8 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 1508890, (_DWORD)a4, (__int64)&v10, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A60017061ALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1508890);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v10, v5, 1508890LL);
      }
      NtfsAttachCorruption_BadFRS(a1, 2, 1508906, (_DWORD)a4, (__int64)&v10, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1690017062ALL);
      NtfsPostAsyncRepairRequest(a1);
      v9 = NtfsStatusDebugFlags;
      *(_DWORD *)(a1 + 12) |= 0x10000000u;
      if ( v9 )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1508917);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1508917LL);
    }
  }
  return result;
}

/*
 * XREFs of NtfsCacheCoherencyFlush @ 0x140179924
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsLockFsRtlHeader @ 0x140020100 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x140020DE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401786CC (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsCacheCoherencyFlush(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        char a6,
        char a7)
{
  unsigned __int64 v7; // r14
  int v10; // r12d
  PIRP TopLevelIrp; // rdx
  __int64 v12; // rax
  ULONG v13; // esi
  ULONG v15; // r13d
  LARGE_INTEGER *v16; // r15
  NTSTATUS Status; // eax
  _IO_STATUS_BLOCK v18; // [rsp+30h] [rbp-10h] BYREF
  char v19; // [rsp+88h] [rbp+48h]
  char v20; // [rsp+90h] [rbp+50h]

  v7 = a5;
  v20 = 0;
  v10 = 0;
  v19 = 0;
  a5 = a4;
  v18 = 0LL;
  if ( a6 )
  {
    if ( a4 < 0 )
    {
      NtfsLockFsRtlHeader(a1, a3);
      a5 = *(_QWORD *)(a3 + 32);
      v20 = 1;
    }
    v13 = 0;
  }
  else
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v12 = *((_QWORD *)TopLevelIrp + 3);
    if ( v12 && (!*((_BYTE *)TopLevelIrp + 1) || (*(_DWORD *)(*(_QWORD *)(v12 + 32) + 4LL) & 0x200) == 0) )
      *(_BYTE *)TopLevelIrp = 0;
    v13 = 3;
  }
  if ( ++*(_DWORD *)(a3 + 224) > (unsigned int)dword_140099CA0 )
  {
    if ( *(_DWORD *)(a3 + 208) == *(_DWORD *)(a3 + 204)
      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 288) + 16LL), 0LL) )
    {
      v19 = 1;
      v13 = 0;
    }
    *(_DWORD *)(a3 + 224) = 0;
  }
  while ( v7 )
  {
    v15 = v7;
    v16 = (LARGE_INTEGER *)&a5;
    if ( v7 > 0xFFFFF000 )
      v15 = -4096;
    if ( v19 )
      v16 = 0LL;
    NtfsCoherencyFlushAndPurgeCache(a1, a3, v16, v15, &v18, v13);
    Status = v18.Status;
    if ( v18.Status == 277 )
    {
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      NtfsCoherencyFlushAndPurgeCache(a1, a3, v16, v15, &v18, v13);
      Status = v18.Status;
    }
    if ( Status < 0 )
      break;
    if ( Status == 277 )
    {
      if ( a7 )
      {
        if ( a6 && *(_DWORD *)(a3 + 216) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x5151Eu);
          v18.Status = -1073740747;
          break;
        }
        SetFlagInterlocked((unsigned int *)(a3 + 200), 0x40000000u);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 192) + 8228LL));
      }
      else if ( v10 >= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x51536u);
        v10 = -1073740747;
      }
      v18.Status = 0;
    }
    if ( v19 )
      break;
    a5 += v15;
    v7 -= v15;
  }
  if ( v20 )
    NtfsUnlockFsRtlHeader(a1, a3);
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v18.0);
  NtfsDeleteInternalAttributeStream(a1, a3, 0LL, 0LL);
  return (unsigned int)v10;
}

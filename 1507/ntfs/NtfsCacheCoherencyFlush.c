/*
 * XREFs of NtfsCacheCoherencyFlush @ 0x1C002059C
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLockFsRtlHeader @ 0x1C001ADB0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001ADE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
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
  char v10; // r13
  int v11; // r15d
  ULONG Flags; // edi
  bool i; // zf
  LARGE_INTEGER *v14; // rdx
  ULONG v15; // r12d
  NTSTATUS Status; // eax
  __int64 v17; // rcx
  PIRP TopLevelIrp; // rdx
  __int64 v20; // rax
  LARGE_INTEGER *v21; // rdx
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-10h] BYREF
  char v23; // [rsp+78h] [rbp+38h]

  v7 = a5;
  a5 = a4;
  IoStatus.Information = 0LL;
  v23 = 0;
  v10 = 0;
  IoStatus.Pointer = 0LL;
  v11 = 0;
  if ( a6 )
  {
    if ( a4 < 0 )
    {
      NtfsLockFsRtlHeader(a1, a3);
      a5 = *(_QWORD *)(a3 + 32);
      v23 = 1;
    }
    Flags = 0;
  }
  else
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v20 = *((_QWORD *)TopLevelIrp + 3);
    if ( v20 && (!*((_BYTE *)TopLevelIrp + 1) || (*(_DWORD *)(*(_QWORD *)(v20 + 32) + 4LL) & 0x200) == 0) )
      *(_BYTE *)TopLevelIrp = 0;
    Flags = 1;
  }
  if ( ++*(_DWORD *)(a3 + 208) > (unsigned int)dword_1C0071318 )
  {
    if ( *(_DWORD *)(a3 + 192) == *(_DWORD *)(a3 + 188)
      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL) )
    {
      v10 = 1;
      Flags = 0;
    }
    *(_DWORD *)(a3 + 208) = 0;
  }
  for ( i = v7 == 0; !i; i = v7 == 0 )
  {
    v14 = (LARGE_INTEGER *)&a5;
    v15 = v7;
    if ( v7 > 0xFFFFF000 )
      v15 = -4096;
    if ( v10 )
      v14 = 0LL;
    CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), v14, v15, &IoStatus, Flags);
    Status = IoStatus.Status;
    if ( IoStatus.Status == 277 )
    {
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v21 = (LARGE_INTEGER *)&a5;
      if ( v10 )
        v21 = 0LL;
      CcCoherencyFlushAndPurgeCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL),
        v21,
        v15,
        &IoStatus,
        Flags);
      Status = IoStatus.Status;
    }
    if ( Status < 0 )
      break;
    if ( Status == 277 )
    {
      if ( a7 )
      {
        if ( a6 && *(_DWORD *)(a3 + 200) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 330612LL);
          IoStatus.Status = -1073740747;
          break;
        }
        _InterlockedOr((volatile signed __int32 *)(a3 + 184), 0x40000000u);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 176) + 8188LL));
      }
      else if ( v11 >= 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 330641LL);
        v11 = -1073740747;
      }
      IoStatus.Status = 0;
    }
    if ( v10 )
      break;
    a5 += v15;
    v7 -= v15;
  }
  if ( v23 )
    NtfsUnlockFsRtlHeader(a1, a3);
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  NtfsDeleteInternalAttributeStream(v17, a3, 0LL);
  return (unsigned int)v11;
}

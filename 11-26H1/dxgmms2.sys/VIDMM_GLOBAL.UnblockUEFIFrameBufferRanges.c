/*
 * XREFs of ?UnblockUEFIFrameBufferRanges@VIDMM_GLOBAL@@QEAAJPEBU_DXGK_QUERYSEGMENTMEMORYSTATE@@@Z
 * Callers:
 *     VidMmUnblockUEFIFrameBufferRanges
 * Callees:
 *     ?UnblockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::UnblockUEFIFrameBufferRanges(
        VIDMM_GLOBAL *this,
        const struct _DXGK_QUERYSEGMENTMEMORYSTATE *a2)
{
  UINT NumInvalidMemoryRanges; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 PhysicalAdapterIndex; // rdx
  __int64 DriverSegmentId; // r8
  __int64 v9; // rax
  VIDMM_SEGMENT *v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+28h] [rbp-30h]

  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
  {
    WdLogSingleEntry5(0LL, 275LL, 23LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 30472;
  }
  NumInvalidMemoryRanges = a2->NumInvalidMemoryRanges;
  if ( NumInvalidMemoryRanges == 1 )
  {
    PhysicalAdapterIndex = a2->PhysicalAdapterIndex;
    DriverSegmentId = a2->DriverSegmentId;
    v9 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * PhysicalAdapterIndex);
    if ( (unsigned int)DriverSegmentId < *(_DWORD *)(v9 + 148) )
    {
      v10 = *(VIDMM_SEGMENT **)(*(_QWORD *)(v9 + 1768) + 8 * DriverSegmentId);
      if ( v10 )
      {
        return VIDMM_SEGMENT::UnblockMemoryRanges(v10, PhysicalAdapterIndex, 1u, a2->pMemoryRanges);
      }
    }
    WdLogSingleEntry2(1LL, PhysicalAdapterIndex, DriverSegmentId);
    v12 = a2->PhysicalAdapterIndex;
    v15 = a2->DriverSegmentId;
    WdLogGlobalForLineNumber = 30488;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"UnblockUEFIFrameBufferRanges: Invalid segment. PhysicalAdapterIndex = 0x%08X, DriverSegmentId = 0x%08X\n",
      v12,
      v15,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry1(1LL, NumInvalidMemoryRanges);
    v14 = a2->NumInvalidMemoryRanges;
    WdLogGlobalForLineNumber = 30478;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"UnblockUEFIFrameBufferRanges: NumUEFIFrameBufferRanges must be 1, but 0x%08X",
      v14,
      0LL,
      0LL,
      0LL);
  }
  return 3221225485LL;
}

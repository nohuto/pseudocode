/*
 * XREFs of ?ValidateMemoryRanges@VIDMM_SEGMENT@@QEAAJIPEAU_DXGK_MEMORYRANGE@@AEA_K@Z
 * Callers:
 *     ?BlockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@W4_DXGK_QUERYADAPTERINFOTYPE@@IAEA_K@Z
 *     ?UnblockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::ValidateMemoryRanges(
        VIDMM_SEGMENT *this,
        unsigned int a2,
        struct _DXGK_MEMORYRANGE *a3,
        unsigned __int64 *a4)
{
  unsigned int i; // r10d
  UINT64 v8; // rcx
  __int64 v9; // rsi
  UINT64 SegmentOffset; // rax
  struct _DXGK_MEMORYRANGE *v11; // rbx
  unsigned __int64 v12; // rdx
  UINT64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  UINT64 v19; // [rsp+20h] [rbp-38h]
  __int64 SizeInBytes; // [rsp+28h] [rbp-30h]

  for ( i = 0; i < a2; ++i )
  {
    v8 = *((_QWORD *)this + 20);
    v9 = i;
    SegmentOffset = a3[i].SegmentOffset;
    v11 = &a3[i];
    if ( SegmentOffset >= v8 || (v12 = v11->SizeInBytes, v12 + SegmentOffset > v8) )
    {
      WdLogSingleEntry3(1LL, a3[i].SegmentOffset, v11->SizeInBytes, -1073741811LL);
      SizeInBytes = v11->SizeInBytes;
      v19 = a3[v9].SegmentOffset;
      WdLogGlobalForLineNumber = 1005;
      DxgkLogInternalTriageEvent(
        v16,
        0x40000LL,
        v17,
        (__int64)L"Invalid memory block: Offset:0x%I64x Size:0x%I64x NtStatus=0x%08X",
        v19,
        SizeInBytes,
        -1073741811LL,
        0LL);
      return 3221225485LL;
    }
    v13 = *((_QWORD *)this + 5);
    if ( SegmentOffset < v13 )
    {
      if ( v12 + SegmentOffset >= v13 )
      {
        v12 = v13 - SegmentOffset;
        v11->SizeInBytes = v13 - SegmentOffset;
      }
      if ( !v12 || v12 >= *((_QWORD *)this + 5) - *((_QWORD *)this + 21) )
      {
        WdLogSingleEntry2(1LL, v12, -1073741811LL);
        v14 = v11->SizeInBytes;
        WdLogGlobalForLineNumber = 1027;
        DxgkLogInternalTriageEvent(
          v14,
          0x40000LL,
          v15,
          (__int64)L"Invalid bad memory block size: 0x%I64x NtStatus=0x%08X",
          v14,
          -1073741811LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      *a4 += v12;
    }
  }
  return 0LL;
}

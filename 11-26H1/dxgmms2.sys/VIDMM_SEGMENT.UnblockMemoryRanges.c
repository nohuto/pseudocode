/*
 * XREFs of ?UnblockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 * Callers:
 *     ?UnblockUEFIFrameBufferRanges@VIDMM_GLOBAL@@QEAAJPEBU_DXGK_QUERYSEGMENTMEMORYSTATE@@@Z
 * Callees:
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?ValidateMemoryRanges@VIDMM_SEGMENT@@QEAAJIPEAU_DXGK_MEMORYRANGE@@AEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_SEGMENT::UnblockMemoryRanges(
        VIDMM_SEGMENT *a1,
        __int64 a2,
        unsigned int a3,
        struct _DXGK_MEMORYRANGE *a4)
{
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  struct _DXGK_MEMORYRANGE v12; // xmm0
  VIDMM_GLOBAL *v13; // rcx
  unsigned __int64 v14; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v15[12]; // [rsp+60h] [rbp-68h] BYREF

  v14 = 0LL;
  v7 = VIDMM_SEGMENT::ValidateMemoryRanges(a1, a3, a4, &v14);
  v8 = v7;
  if ( v7 >= 0 )
  {
    memset(v15, 0, 0x58uLL);
    v12 = *a4;
    v13 = (VIDMM_GLOBAL *)*((_QWORD *)a1 + 1);
    LODWORD(v15[0]) = 216;
    *(struct _DXGK_MEMORYRANGE *)&v15[7] = v12;
    v15[5] = a1;
    LOBYTE(v15[6]) = 7;
    HIDWORD(v15[6]) = a3;
    VIDMM_GLOBAL::QueueSystemCommandAndWait(v13, (struct _VIDMM_SYSTEM_COMMAND *)v15, 0);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, v7);
    WdLogGlobalForLineNumber = 970;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Failed to validate memory ranges. NtStatus=0x%08X",
      v8,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v8;
  }
}

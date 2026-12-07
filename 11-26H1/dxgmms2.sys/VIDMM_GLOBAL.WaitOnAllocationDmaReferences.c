/*
 * XREFs of ?WaitOnAllocationDmaReferences@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@IK@Z
 * Callers:
 *     VidMmWaitOnAllocationDmaReferences
 * Callees:
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitOnAllDMAReferencesExceptThis@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?WaitOnAllocForceSync@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchFlushDevice
 */

__int64 __fastcall VIDMM_GLOBAL::WaitOnAllocationDmaReferences(
        VIDMM_GLOBAL *this,
        struct VIDMM_MULTI_ALLOC *a2,
        __int64 a3,
        char a4)
{
  unsigned int v4; // ebx
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13[2]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v14; // [rsp+58h] [rbp-10h]

  v4 = 0;
  if ( (a4 & 4) != 0 )
  {
    VIDMM_GLOBAL::WaitOnAllocForceSync(this, a2);
    if ( (*((_DWORD *)a2 + 8) & 1) != 0 )
    {
      KeWaitForSingleObject((char *)a2 + 72, Executive, 0, 0, 0LL);
    }
  }
  else if ( a2 )
  {
    if ( (a4 & 1) != 0 )
    {
      VIDMM_GLOBAL::WaitOnAllDMAReferencesExceptThis(this, (__int64 **)a2);
    }
    else
    {
      v8 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 24LL);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 800);
        v13[0] = (~(**((_DWORD **)a2 + 12) | ((unsigned int)(**((_DWORD **)a2 + 12) | (**((_DWORD **)a2 + 12) >> 1)) >> 11)) & 0x80000 | 0x20000) >> 17;
        v13[1] = 0;
        v14 = 0LL;
        VidSchFlushDevice(v9, v13, 0xFFFFFFFD, 0LL);
      }
    }
    if ( (a4 & 2) != 0 )
    {
      VIDMM_GLOBAL::WaitForAllPagingEngines(this, **(struct VIDMM_GLOBAL_ALLOC ***)a2);
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, 0LL);
    WdLogGlobalForLineNumber = 25282;
    DxgkLogInternalTriageEvent(
      v11,
      0x40000LL,
      v12,
      (__int64)L"WaitOnAllocationDmaReferences() trying to access an invalid allocation. VidMmMultiAlloc: 0x%I64X",
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)-1073741811;
  }
  return v4;
}

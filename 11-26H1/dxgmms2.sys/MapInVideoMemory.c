/*
 * XREFs of MapInVideoMemory
 * Callers:
 *     ?MapInVideoMemory@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAJPEAUVIDMM_ALLOC@@_NPEA_N@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     MapInCpuHostAperture
 *     MapInCpuVisibleSegment
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall MapInVideoMemory(__int64 a1, unsigned __int64 ***a2, __int64 a3, _BYTE *a4)
{
  char v5; // r15
  __int64 v7; // rbp
  int v8; // ebx
  unsigned __int64 *v9; // rdi
  __int64 v10; // rsi
  int v11; // eax
  int v12; // eax
  _BYTE v14[56]; // [rsp+20h] [rbp-38h] BYREF

  v5 = a3;
  v7 = a1;
  v8 = -1073741823;
  v9 = **a2;
  v10 = *(_QWORD *)(*v9 + 72);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 6984LL) & 0x20) == 0 && (*((_DWORD *)v9 + 7) & 0x100) == 0 )
  {
    a1 = *(unsigned int *)v9[49];
    if ( ((a1 & 4) == 0 || *(_BYTE *)(v10 + 490)) && (*(_DWORD *)(v10 + 64) & 0x2004) != 0 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGFASTMUTEX *const)(v9 + 17), 0);
      if ( g_Feature_IntelligentCarveout )
      {
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
      }
      v11 = *(_DWORD *)(v10 + 64);
      if ( (v11 & 4) != 0 )
      {
        v12 = MapInCpuVisibleSegment(*(_QWORD *)(v7 + 56), (__int64 **)a2);
      }
      else
      {
        if ( (v11 & 0x2000) == 0 )
        {
          goto LABEL_13;
        }
        v12 = MapInCpuHostAperture(*(_QWORD *)(v7 + 56), v10, (__int64 **)a2);
      }
      v8 = v12;
LABEL_13:
      DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v14);
      if ( v8 >= 0 )
      {
        return (unsigned int)v8;
      }
      goto LABEL_17;
    }
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(a1);
    WdLogGlobalForLineNumber = 5286;
  }
LABEL_17:
  if ( v5 )
  {
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventPerformanceWarning, a3, 22);
    }
    v9[41] = 0LL;
    ExReleasePushLockExclusiveEx(v9 + 40, 0);
    KeLeaveCriticalRegion();
    if ( (*((_DWORD *)a2 + 7) & 3) == 2 )
    {
      *a4 = 1;
      VidMmSuspendAccessToAllocation(**(VIDMM_GLOBAL ****)(v7 + 56), (struct VIDMM_GLOBAL_ALLOC *)v9);
    }
    VIDMM_GLOBAL::EvictOneAllocation(*(VIDMM_GLOBAL **)(v7 + 56), (__int64 ***)a2, 0LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v9 + 40, 0);
    v9[41] = (unsigned __int64)KeGetCurrentThread();
    return 0;
  }
  return (unsigned int)v8;
}

/*
 * XREFs of MapInCpuVisibleSegment
 * Callers:
 *     MapInVideoMemory
 * Callees:
 *     ?VidMmiBuildMdlForContiguousMmIo@@YAPEAU_MDL@@PEAX_KT_LARGE_INTEGER@@@Z
 *     ?VidMmiBuildMdlFromMdl@@YAPEAU_MDL@@PEAX_KPEAU1@1@Z
 *     ?VidMmIsAllocationRotated@@YA_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     MapInCpuVisibleSegment_New
 */

__int64 __fastcall MapInCpuVisibleSegment(__int64 a1, __int64 **a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  __int64 v6; // r10
  unsigned __int64 v7; // rcx
  struct _MDL *v8; // r8
  PMDL v9; // rax
  PMDL v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // edi

  if ( g_Feature_IntelligentCarveout )
  {
    return MapInCpuVisibleSegment_New(a1, a2);
  }
  v4 = **a2;
  v5 = *(_QWORD **)v4;
  if ( VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v4) )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(v6 + 16);
  v8 = *(struct _MDL **)(v5[9] + 32LL);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 444LL) & 8) != 0 )
  {
    v9 = VidMmiBuildMdlFromMdl(v7, v5[2], v8, v5[10] / 4096LL);
  }
  else
  {
    v9 = VidMmiBuildMdlForContiguousMmIo(v7, v5[2], (union _LARGE_INTEGER)((char *)v8 + v5[10]));
  }
  v10 = v9;
  if ( v9 )
  {
    v13 = VidMmRotateLegacyAllocation(a1, v5, 1u, (__int64)v9, 0LL, 0LL, 0);
    v14 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(3LL, v13);
      WdLogGlobalForLineNumber = 4645;
      ExFreePoolWithTag(v10, 0);
    }
    else
    {
      if ( g_Feature_IntelligentCarveout )
      {
        ++*(_DWORD *)(v4 + 40);
      }
      else
      {
        *(_BYTE *)(v4 + 36) |= 1u;
      }
      *(_BYTE *)(v4 + 47) = 1;
    }
    return v14;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&gVidMmLowResourceAccumulated);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 4615;
    DxgkLogInternalTriageEvent(
      v11,
      262145LL,
      v12,
      (__int64)L"Failed to allocate MDL to lock in CPU host aperture",
      4615LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}

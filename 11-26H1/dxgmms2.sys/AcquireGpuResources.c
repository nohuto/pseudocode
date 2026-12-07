/*
 * XREFs of AcquireGpuResources
 * Callers:
 *     PageInAllocation_0
 * Callees:
 *     ?VidMmIsDemotedSegmentForThisAllocation@@YA_NPEBUVIDMM_SEGMENT_BASE@@PEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     AcquireGPUResourcesFromPreferredSegmentSet
 *     AcquireGPUResourcesFromSegmentSet
 *     McTemplateK0pq_EtwWriteTransfer
 */

__int64 __fastcall AcquireGpuResources(__int64 a1, __int64 a2, int a3, char a4, int a5, __int64 a6)
{
  int v6; // eax
  const struct VIDMM_GLOBAL_ALLOC *v8; // rsi
  int v11; // edi
  int v12; // eax
  char v14; // r14
  unsigned __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r11
  _QWORD *v19; // rax
  __int64 v20; // [rsp+20h] [rbp-28h]

  v6 = *(_DWORD *)(a2 + 48);
  v8 = *(const struct VIDMM_GLOBAL_ALLOC **)a2;
  if ( !v6 )
  {
    goto LABEL_5;
  }
  if ( a4 && (v6 & 0x7DF) != 0 )
  {
    v12 = AcquireGPUResourcesFromPreferredSegmentSet(a1, (__int64 *)a2, a3, a4, 1u);
    goto LABEL_6;
  }
  v11 = AcquireGPUResourcesFromPreferredSegmentSet(a1, (__int64 *)a2, a3, a4, 4u);
  if ( v11 < 0 )
  {
LABEL_5:
    v12 = AcquireGPUResourcesFromSegmentSet(a1, (__int64 *)a2, a3, 0, a5, a6);
LABEL_6:
    v11 = v12;
  }
  if ( (*((_DWORD *)v8 + 6) & 0x400000) != 0 && v11 >= 0 )
  {
    v14 = 0;
    v15 = *(_QWORD *)(a2 + 16);
    if ( VidMmIsDemotedSegmentForThisAllocation(
           (const struct VIDMM_SEGMENT_BASE *)((*(_QWORD *)(a2 + 136) + 8LL) & -(__int64)(*(_QWORD *)(a2 + 136) != 0LL)),
           v8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 7680));
      _InterlockedAdd64((volatile signed __int64 *)(v18 + 7688), v15);
    }
    else
    {
      v14 = 1;
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 7664));
      _InterlockedAdd64((volatile signed __int64 *)(v18 + 7672), v15);
      ++*(_DWORD *)(*(_QWORD *)(a1 + 56) + 45164LL);
    }
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      LODWORD(v20) = v14 == 0 ? 0xC0000001 : 0;
      McTemplateK0pq_EtwWriteTransfer(v16, &EventCompleteAllocationMigration, v17, v8, v20);
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v19 = (_QWORD *)WdLogNewEntry5_WdTrace(v16);
      v19[3] = a2;
      v19[4] = *(_QWORD *)(a2 + 72);
      v19[5] = *(_QWORD *)(a2 + 136);
      WdLogGlobalForLineNumber = 3128;
    }
    *((_DWORD *)v8 + 6) &= 0xFF9FFFFF;
  }
  return (unsigned int)v11;
}

/*
 * XREFs of ?VidMmAcquireTemporaryResourcesForLegacyAllocation@@YAJPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     ?TransferMemory@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@T_LARGE_INTEGER@@PEA_N3@Z
 *     ?TransferMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAU_MDL@@PEAUVIDMM_LOCAL_ALLOC@@PEA_N4@Z
 * Callees:
 *     ?FlushPendingCPUAccess@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     _guard_dispatch_icall
 *     AcquireGPUResourcesFromSegmentSet
 *     EvictAllReclaimedSysmemAllocation
 */

__int64 __fastcall VidMmAcquireTemporaryResourcesForLegacyAllocation(
        struct VIDMM_PHYSICAL_ADAPTER_LEGACY *a1,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  unsigned int v17; // eax

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a2;
    WdLogGlobalForLineNumber = 8139;
  }
  if ( *((_QWORD *)a2 + 31) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(a1);
      WdLogGlobalForLineNumber = 8148;
      v5 = (_QWORD *)WdLogNewEntry5_WdTrace(v4);
      v5[3] = *((_QWORD *)a2 + 31);
      v5[4] = *((unsigned int *)a2 + 60);
      v5[5] = *((int *)a2 + 61);
      WdLogGlobalForLineNumber = 8152;
    }
    v6 = (_QWORD *)((char *)a2 + 184);
    v7 = *((_QWORD *)a2 + 23);
    if ( *(struct VIDMM_PHYSICAL_ALLOC_LEGACY **)(v7 + 8) != (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)((char *)a2 + 184)
      || (v8 = (_QWORD *)*((_QWORD *)a2 + 24), (_QWORD *)*v8 != v6) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    v9 = 0;
    *(_QWORD *)(v7 + 8) = v8;
    *v6 = 0LL;
    *((_QWORD *)a2 + 24) = 0LL;
    VIDMM_SEGMENT::FlushPendingCPUAccess(*((VIDMM_SEGMENT **)a2 + 31), a2);
  }
  else
  {
    v9 = AcquireGPUResourcesFromSegmentSet((__int64)a1, (__int64 *)a2, 0, 1, 0, -1LL);
    if ( v9 >= 0 )
    {
      goto LABEL_16;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v11);
      WdLogGlobalForLineNumber = 8187;
    }
    LOBYTE(v10) = 1;
    (*(void (__fastcall **)(struct VIDMM_PHYSICAL_ADAPTER_LEGACY *, __int64))(*(_QWORD *)a1 + 208LL))(a1, v10);
    v9 = AcquireGPUResourcesFromSegmentSet((__int64)a1, (__int64 *)a2, 0, 1, 0, -1LL);
    if ( v9 >= 0 )
    {
LABEL_16:
      EvictAllReclaimedSysmemAllocation((__int64)a1, 1, v12);
      *((_DWORD *)a2 + 16) |= 0x40u;
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v14);
        WdLogGlobalForLineNumber = 8213;
        v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
        v16[3] = *((_QWORD *)a2 + 31);
        v16[4] = *((unsigned int *)a2 + 60);
        v16[5] = *((int *)a2 + 61);
        WdLogGlobalForLineNumber = 8217;
      }
      v17 = *((_DWORD *)a1 + 460) + 1;
      *((_DWORD *)a1 + 460) = v17;
      if ( v17 > *((_DWORD *)a1 + 12) )
      {
        *((_DWORD *)a1 + 12) = v17;
      }
    }
    else if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v13);
      WdLogGlobalForLineNumber = 8228;
    }
  }
  return (unsigned int)v9;
}

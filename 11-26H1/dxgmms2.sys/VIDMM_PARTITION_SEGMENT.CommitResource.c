/*
 * XREFs of ?CommitResource@VIDMM_PARTITION_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?TransferToSegment@VIDMM_PARTITION_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?UnmapAllocationFromIoMmu@VIDMM_SEGMENT@@IEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PARTITION_SEGMENT::CommitResource(
        VIDMM_PARTITION_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  __int64 v3; // rsi
  char v5; // bp
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx

  v3 = *(_QWORD *)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = v3;
    WdLogGlobalForLineNumber = 882;
  }
  v5 = 0;
  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 40098LL)
    && (v6 = VIDMM_SEGMENT::MapAllocationToIoMmu(this, (struct VIDMM_GLOBAL_ALLOC *)v3), v7 = v6, v5 = 1, v6 < 0) )
  {
    _InterlockedAdd(&dword_14008C8E8, 1u);
    WdLogSingleEntry2(6LL, v3, v6);
    WdLogGlobalForLineNumber = 908;
    DxgkLogInternalTriageEvent(
      v8,
      262145LL,
      v9,
      (__int64)L"Failed to map allocation to the IOMMU. GlobalAlloc=0x%.16I64x, Status=0x%.8x",
      v3,
      v7,
      0LL,
      0LL);
  }
  else
  {
    LODWORD(v7) = VIDMM_PARTITION_SEGMENT::TransferToSegment(this, a2);
    if ( (int)v7 < 0 )
    {
      if ( v5 )
      {
        VIDMM_SEGMENT::UnmapAllocationFromIoMmu(this, (void **)v3);
      }
    }
    else
    {
      v10 = *(_QWORD *)(**(_QWORD **)(v3 + 352) + 48LL);
      *(_QWORD *)(*((_QWORD *)this + 1) + 40320LL) += *((_QWORD *)a2 + 2) >> 12;
      _InterlockedAdd64((volatile signed __int64 *)(v10 + 112), *((_QWORD *)a2 + 2));
    }
  }
  return (unsigned int)v7;
}

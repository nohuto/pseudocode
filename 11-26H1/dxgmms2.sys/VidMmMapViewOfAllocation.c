/*
 * XREFs of ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAPEAX@Z
 * Callers:
 *     ?LockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K1_N2PEA_N@Z
 *     ?LockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K1_N2PEA_N@Z
 *     ?TransferMemoryForwardProgress@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_K@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?UnlockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N1@Z
 *     ?UnlockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N1@Z
 *     ?VidMmCopyContentEscape@@YAJW4_D3DKMT_ESCAPE_COPY_CONTENT_DIRECTION@@PEAXI_K2@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_GLOBAL@@@Z
 *     TransferContentWithCpu
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VidMmMapViewOfAllocation(struct VIDMM_GLOBAL_ALLOC *a1, __int64 a2, __int64 a3, void **a4)
{
  void *v5; // rax
  __int64 v9; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h]
  char v16; // [rsp+50h] [rbp-18h]

  *a4 = 0LL;
  v5 = (void *)*((_QWORD *)a1 + 28);
  if ( v5 )
  {
    *a4 = v5;
    v9 = *((_QWORD *)a1 + 28);
    return a2 + v9;
  }
  if ( (*((_DWORD *)a1 + 6) & 0x10000000) != 0 )
  {
    *a4 = *(void **)(*((_QWORD *)a1 + 6) + 16LL);
    v9 = *(_QWORD *)(*((_QWORD *)a1 + 6) + 16LL);
    return a2 + v9;
  }
  v14 = -1;
  v15 = 0LL;
  if ( (qword_14008C010 & 2) != 0 )
  {
    v16 = 1;
    v14 = 8002;
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 8002);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v14, 8002LL);
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _BYTE, _BYTE, void **))(**((_QWORD **)a1 + 29)
                                                                                           + 56LL))(
          *((_QWORD *)a1 + 29),
          *((_QWORD *)a1 + 30),
          a2,
          a3,
          0,
          0,
          a4);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 )
  {
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v14);
    }
  }
  return v11;
}

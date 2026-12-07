/*
 * XREFs of ?VidMmiUnlockAllocation@@YAXPEAU_MDL@@@Z
 * Callers:
 *     ?DoDeferredUnlock@VIDMM_GLOBAL@@QEAAXXZ
 *     ?UnlockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N1@Z
 *     ?UnlockHeapAllocation@VIDMM_PROCESS_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1_N@Z
 *     ?VidMmiReleaseSystemCommitMdl@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VidMmiUnlockAllocation(_MDL *P, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  char v8; // [rsp+30h] [rbp-18h]

  v6 = -1;
  v7 = 0LL;
  if ( (qword_14008C010 & 2) != 0 )
  {
    v8 = 1;
    v6 = 8001;
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)P, &EventProfilerEnter, a3, 8001);
    }
  }
  else
  {
    v8 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v6, 8001LL);
  MmUnlockPages(P);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v6);
  if ( v8 && (byte_14008C2C2 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v6);
  }
  ExFreePoolWithTag(P, 0);
}

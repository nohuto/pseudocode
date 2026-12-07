/*
 * XREFs of DxgkRemoveSurfaceFromSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RemoveSurface@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_REMOVESURFACEFROMSWAPCHAIN@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqpq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkRemoveSurfaceFromSwapChain(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  NTSTATUS v7; // eax
  int v8; // ebx
  struct _KTHREAD ***v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  struct DXGSWAPCHAIN *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  PVOID *Object; // [rsp+20h] [rbp-138h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-130h]
  PVOID v17; // [rsp+50h] [rbp-108h] BYREF
  int v18; // [rsp+58h] [rbp-100h] BYREF
  __int64 v19; // [rsp+60h] [rbp-F8h]
  char v20; // [rsp+68h] [rbp-F0h]
  struct _D3DKMT_REMOVESURFACEFROMSWAPCHAIN Handle; // [rsp+70h] [rbp-E8h] BYREF
  struct DXGDEVICE *v22; // [rsp+90h] [rbp-C8h] BYREF
  _BYTE v23[128]; // [rsp+A0h] [rbp-B8h] BYREF

  v18 = -1;
  v19 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2200;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2200);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2200);
  memset(&Handle, 0, sizeof(Handle));
  RtlCopyFromUser(&Handle, Source, 0x20uLL);
  if ( Handle.bProducer )
  {
    v17 = 0LL;
    v7 = ObReferenceObjectByHandle(Handle.hNtSwapChain, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &v17, 0LL);
    v8 = v7;
    v9 = (struct _KTHREAD ***)v17;
    if ( v7 >= 0 )
    {
      v12 = *(struct DXGSWAPCHAIN **)v17;
      v22 = 0LL;
      DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v23, v12, 1, 1);
      v8 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v23, &v22, 1, *((_DWORD *)v12 + 59) != 0);
      if ( v8 >= 0 )
      {
        v8 = DXGSWAPCHAIN::RemoveSurface(*v9, &Handle);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000000LL) != 0 )
      {
        LODWORD(HandleInformation) = Handle.bProducer;
        LODWORD(Object) = v8;
        McTemplateK0pqqpq_EtwWriteTransfer(
          v13,
          &EventIndirectSwapChainRemoveSurface,
          v14,
          v12,
          Object,
          HandleInformation,
          Handle.hNtSurfaceHandle,
          Handle.BufferIdx);
      }
      DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v23);
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)Handle.hNtSwapChain, v7);
      WdLogGlobalForLineNumber = 994;
    }
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v17);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v18);
    }
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 979;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"RemoveSurface is not allowed for consumer",
      979LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v18);
      }
    }
    return 3221225485LL;
  }
}

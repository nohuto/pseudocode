/*
 * XREFs of DxgkReleaseSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SwapChainReleaseInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDHH@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkReleaseSwapChain(char *Source, __int64 a2, __int64 a3)
{
  PVOID pMetaData; // r12
  void *v5; // rdi
  NTSTATUS v6; // eax
  int v7; // esi
  PVOID v8; // r15
  HANDLE hNtSwapChain; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 bProducer; // rax
  const wchar_t *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  SIZE_T v19; // rax
  PVOID v20; // rax
  int v21; // [rsp+50h] [rbp-98h] BYREF
  __int64 v22; // [rsp+58h] [rbp-90h]
  char v23; // [rsp+60h] [rbp-88h]
  struct _D3DKMT_RELEASESWAPCHAIN Handle[3]; // [rsp+70h] [rbp-78h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+10h] BYREF
  PVOID v26; // [rsp+100h] [rbp+18h]
  PVOID v27; // [rsp+108h] [rbp+20h]

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2112;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2112);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2112);
  memset(Handle, 0, 0x40uLL);
  RtlCopyFromUser(Handle, Source, 0x40uLL);
  if ( Handle[1].bProducer > 0x32u )
  {
    WdLogSingleEntry1(2LL, Handle[1].bProducer);
    WdLogGlobalForLineNumber = 1323;
    bProducer = Handle[1].bProducer;
    v14 = L"Caller specified 0x%I64x deferred list size, this is over the maximum";
    goto LABEL_22;
  }
  if ( !Handle[1].bProducer )
  {
    pMetaData = 0LL;
    v5 = 0LL;
    v26 = 0LL;
LABEL_8:
    Object = 0LL;
    v6 = ObReferenceObjectByHandle(Handle[0].hNtSwapChain, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &Object, 0LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)Handle[0].hNtSwapChain, v6);
      WdLogGlobalForLineNumber = 1359;
    }
    else
    {
      v8 = Object;
      v27 = Object;
      hNtSwapChain = Handle[1].hNtSwapChain;
      Handle[1].hNtSwapChain = 0LL;
      v7 = SwapChainReleaseInternal(*(struct DXGSWAPCHAIN **)Object, Handle, hNtSwapChain, 1, 0);
      if ( v7 >= 0 )
      {
        RtlCopyToUser(Source + 48, &Handle[1].bProducer, 4uLL);
        if ( Handle[0].pMetaData )
        {
          RtlCopyToUser(Source + 16, &Handle[0].pMetaData, 8uLL);
          RtlCopyToUser(Source + 24, &Handle[0].DeferredFreeListSize, 8uLL);
        }
        if ( Handle[1].bProducer )
        {
          RtlCopyToUser(pMetaData, Handle[1].pMetaData, 4LL * Handle[1].bProducer);
        }
      }
      ObfDereferenceObject(v8);
    }
    if ( v5 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v21);
      }
    }
    return (unsigned int)v7;
  }
  if ( !Handle[1].pMetaData )
  {
    WdLogSingleEntry0(2LL);
    bProducer = 1331LL;
    WdLogGlobalForLineNumber = 1331;
    v14 = L"Caller specified non-zero free list size but failed to provide buffer";
LABEL_22:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, bProducer, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v21);
    }
    return 3221225485LL;
  }
  v19 = 4LL * Handle[1].bProducer;
  if ( !is_mul_ok(Handle[1].bProducer, 4uLL) )
  {
    v19 = -1LL;
  }
  v20 = operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
  v5 = v20;
  v26 = v20;
  if ( v20 )
  {
    pMetaData = Handle[1].pMetaData;
    Handle[1].pMetaData = v20;
    goto LABEL_8;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 1338;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate deferred list",
    1338LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
  }
  return 3221225495LL;
}

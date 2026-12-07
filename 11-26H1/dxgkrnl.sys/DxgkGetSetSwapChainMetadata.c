/*
 * XREFs of DxgkGetSetSwapChainMetadata
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SwapChainGetSetMetaDataInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@ID@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkGetSetSwapChainMetadata(char *Source, __int64 a2, __int64 a3)
{
  NTSTATUS v4; // eax
  unsigned __int32 v5; // edi
  PVOID v6; // rdi
  int SetMetaDataInternal; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h]
  char v15; // [rsp+40h] [rbp-48h]
  struct _D3DKMT_GETSETSWAPCHAINMETADATA Handle; // [rsp+48h] [rbp-40h] BYREF
  PVOID Object; // [rsp+98h] [rbp+10h] BYREF
  PVOID v18; // [rsp+A0h] [rbp+18h]

  v13 = -1;
  v14 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 2121;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2121);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v13, 2121);
  memset(&Handle, 0, sizeof(Handle));
  RtlCopyFromUser(&Handle, Source, 0x28uLL);
  Object = 0LL;
  v4 = ObReferenceObjectByHandle(Handle.hNtSwapChain, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &Object, 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle.hNtSwapChain, v4);
    WdLogGlobalForLineNumber = 1447;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
    if ( v15 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v13);
    }
    return v5;
  }
  else
  {
    v6 = Object;
    v18 = Object;
    SetMetaDataInternal = SwapChainGetSetMetaDataInternal(*(struct DXGSWAPCHAIN **)Object, &Handle, 0, 1);
    if ( SetMetaDataInternal >= 0 )
    {
      RtlCopyToUser(Source + 32, &Handle.DataCopied, 4uLL);
    }
    ObfDereferenceObject(v6);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
    if ( v15 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v13);
      }
    }
    return (unsigned int)SetMetaDataInternal;
  }
}

/*
 * XREFs of DxgkUnOrderedPresentSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UnOrderedPresent@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_UNORDEREDPRESENTSWAPCHAIN@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqpqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkUnOrderedPresentSwapChain(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  NTSTATUS v7; // eax
  int v8; // ebx
  struct _KTHREAD ***v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  struct DXGSWAPCHAIN *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  PVOID *Object; // [rsp+20h] [rbp-148h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-140h]
  __int64 v18; // [rsp+38h] [rbp-130h]
  __int64 v19; // [rsp+40h] [rbp-128h]
  PVOID v20; // [rsp+50h] [rbp-118h] BYREF
  int v21; // [rsp+58h] [rbp-110h] BYREF
  __int64 v22; // [rsp+60h] [rbp-108h]
  char v23; // [rsp+68h] [rbp-100h]
  struct DXGDEVICE *v24; // [rsp+70h] [rbp-F8h] BYREF
  HANDLE Handle[2]; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v26; // [rsp+88h] [rbp-E0h]
  __int128 v27; // [rsp+98h] [rbp-D0h]
  __int64 v28; // [rsp+A8h] [rbp-C0h]
  _BYTE v29[128]; // [rsp+B0h] [rbp-B8h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2202;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2202);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2202);
  *(_OWORD *)Handle = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  RtlCopyFromUser(Handle, Source, 0x38uLL);
  if ( LODWORD(Handle[1]) )
  {
    v20 = 0LL;
    v7 = ObReferenceObjectByHandle(Handle[0], 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &v20, 0LL);
    v8 = v7;
    v9 = (struct _KTHREAD ***)v20;
    if ( v7 >= 0 )
    {
      v12 = *(struct DXGSWAPCHAIN **)v20;
      v24 = 0LL;
      DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v29, v12, 1, 1);
      v8 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v29, &v24, 1, *((_DWORD *)v12 + 59) != 0);
      if ( v8 >= 0 )
      {
        if ( *((_DWORD *)v12 + 58) )
        {
          v8 = DXGSWAPCHAIN::UnOrderedPresent(*v9, (struct _D3DKMT_UNORDEREDPRESENTSWAPCHAIN *)Handle);
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1096;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DxgkUnOrderedPresentSwapChain is not allowed for sequential swapchains",
            1096LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v8 = -1073741637;
        }
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000000LL) != 0 )
      {
        LODWORD(v19) = HIDWORD(v27);
        LODWORD(v18) = DWORD2(v27);
        LODWORD(HandleInformation) = Handle[1];
        LODWORD(Object) = v8;
        McTemplateK0pqqpqq_EtwWriteTransfer(v14, v13, v15, v12, Object, HandleInformation, (_QWORD)v27, v18, v19);
      }
      DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v29);
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)Handle[0], v7);
      WdLogGlobalForLineNumber = 1069;
    }
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v20);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v21);
    }
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1054;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"UnOrderedPresent is not allowed for consumer",
      1054LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v21);
      }
    }
    return 3221225485LL;
  }
}

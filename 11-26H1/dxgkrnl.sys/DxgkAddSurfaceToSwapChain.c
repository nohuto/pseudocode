/*
 * XREFs of DxgkAddSurfaceToSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqpq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkAddSurfaceToSwapChain(char *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  NTSTATUS v7; // eax
  int v8; // edi
  DXGSWAPCHAIN **v9; // r15
  __int64 v10; // rcx
  __int64 v11; // r8
  _DWORD *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  PVOID *Object; // [rsp+20h] [rbp-138h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-130h]
  __int64 v17; // [rsp+38h] [rbp-120h]
  PVOID v18; // [rsp+50h] [rbp-108h] BYREF
  int v19; // [rsp+58h] [rbp-100h] BYREF
  __int64 v20; // [rsp+60h] [rbp-F8h]
  char v21; // [rsp+68h] [rbp-F0h]
  HANDLE Handle[2]; // [rsp+70h] [rbp-E8h] BYREF
  __int128 Sourcea; // [rsp+80h] [rbp-D8h] BYREF
  void *v24[4]; // [rsp+90h] [rbp-C8h] BYREF
  _BYTE v25[128]; // [rsp+B0h] [rbp-A8h] BYREF

  v24[1] = Source;
  v19 = -1;
  v20 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2200;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2200);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2200);
  *(_OWORD *)Handle = 0LL;
  Sourcea = 0LL;
  RtlCopyFromUser(Handle, Source, 0x20uLL);
  if ( LODWORD(Handle[1]) )
  {
    v18 = 0LL;
    v7 = ObReferenceObjectByHandle(Handle[0], 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &v18, 0LL);
    v8 = v7;
    v9 = (DXGSWAPCHAIN **)v18;
    v24[0] = v18;
    if ( v7 >= 0 )
    {
      v12 = *(_DWORD **)v18;
      v24[2] = v12;
      v18 = 0LL;
      DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE(
        (DXGSWAPCHAINLOCKWITHDEVICE *)v25,
        (struct DXGSWAPCHAIN *)v12,
        LODWORD(Handle[1]) != 0,
        1);
      v8 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire(
             (DXGSWAPCHAINLOCKWITHDEVICE *)v25,
             (struct DXGDEVICE **)&v18,
             1,
             v12[59] != 0);
      if ( v8 >= 0 )
      {
        if ( v12[58] )
        {
          v8 = DXGSWAPCHAIN::AddSurface(
                 *v9,
                 (unsigned __int64)v18,
                 (int)Handle[1],
                 (void *)Sourcea,
                 (unsigned int *)&Sourcea + 2);
          if ( v8 >= 0 )
          {
            RtlCopyToUser(Source + 24, (char *)&Sourcea + 8, 4uLL);
          }
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 938;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DxgkAddSurfaceToSwapChain is not allowed for sequential swapchains",
            938LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v8 = -1073741637;
        }
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000000LL) != 0 )
      {
        LODWORD(v17) = DWORD2(Sourcea);
        LODWORD(HandleInformation) = Handle[1];
        LODWORD(Object) = v8;
        McTemplateK0pqqpq_EtwWriteTransfer(
          v13,
          &EventIndirectSwapChainAddSurface,
          v14,
          v12,
          Object,
          HandleInformation,
          (_QWORD)Sourcea,
          v17);
      }
      DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v25);
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)Handle[0], v7);
      WdLogGlobalForLineNumber = 897;
    }
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(v24);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v19);
    }
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 882;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkAddSurfaceToSwapChain is not allowed for consumer",
      882LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v19);
      }
    }
    return 3221225485LL;
  }
}

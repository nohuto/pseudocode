/*
 * XREFs of DxgkAcquireSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@PEAVDXGSWAPCHAIN@@_ND@Z
 *     ??1DXGSWAPCHAINLOCKWITHDEVICE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkAcquireSwapChain(char *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  const wchar_t *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r8
  SIZE_T v9; // rax
  PVOID v10; // rax
  void *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  volatile void *v14; // r13
  NTSTATUS v15; // eax
  int v16; // edi
  DXGSWAPCHAIN **v17; // r15
  struct DXGSWAPCHAIN *v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+50h] [rbp-188h] BYREF
  __int64 v23; // [rsp+58h] [rbp-180h]
  char v24; // [rsp+60h] [rbp-178h]
  PVOID Object; // [rsp+68h] [rbp-170h] BYREF
  PVOID v26; // [rsp+70h] [rbp-168h]
  struct DXGDEVICE *v27; // [rsp+78h] [rbp-160h] BYREF
  struct DXGSWAPCHAIN *v28; // [rsp+80h] [rbp-158h]
  char *v29; // [rsp+88h] [rbp-150h]
  PVOID v30; // [rsp+90h] [rbp-148h]
  _BYTE Handle[128]; // [rsp+A0h] [rbp-138h] BYREF
  _BYTE v32[128]; // [rsp+120h] [rbp-B8h] BYREF

  v29 = Source;
  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2111;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2111);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2111);
  memset(Handle, 0, sizeof(Handle));
  RtlCopyFromUser(Handle, Source, 0x80uLL);
  if ( *(_DWORD *)&Handle[8] && *(_DWORD *)&Handle[12] != *(_DWORD *)&Handle[24] )
  {
    WdLogSingleEntry0(2LL);
    v4 = 1142LL;
    v5 = L"Inconsistent bProducer value between acquire and release";
LABEL_13:
    WdLogGlobalForLineNumber = v4;
    goto LABEL_14;
  }
  if ( *(_DWORD *)&Handle[64] > 0x32u )
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)&Handle[64]);
    WdLogGlobalForLineNumber = 1149;
    v4 = *(unsigned int *)&Handle[64];
    v5 = L"Caller specified 0x%I64x deferred list size, this is over the maximum";
LABEL_14:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v5, v4, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v22);
      }
    }
    return 3221225485LL;
  }
  if ( *(_DWORD *)&Handle[64] )
  {
    if ( !*(_QWORD *)&Handle[72] )
    {
      WdLogSingleEntry0(2LL);
      v4 = 1157LL;
      v5 = L"Caller specified non-zero free list size but failed to provide buffer";
      goto LABEL_13;
    }
    v9 = 4LL * *(unsigned int *)&Handle[64];
    if ( !is_mul_ok(*(unsigned int *)&Handle[64], 4uLL) )
    {
      v9 = -1LL;
    }
    v10 = operator new[](v9, 0x4B677844u, POOL_FLAG_PAGED);
    v11 = v10;
    v26 = v10;
    if ( !v10 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1164;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate deferred list",
        1164LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
      if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v22);
      }
      return 3221225495LL;
    }
    v14 = *(volatile void **)&Handle[72];
    *(_QWORD *)&Handle[72] = v10;
  }
  else
  {
    v14 = 0LL;
    v11 = 0LL;
    v26 = 0LL;
  }
  Object = 0LL;
  v15 = ObReferenceObjectByHandle(*(HANDLE *)Handle, 0x20000u, g_pDxgkSharedSwapChainObjectType, 1, &Object, 0LL);
  v16 = v15;
  v17 = (DXGSWAPCHAIN **)Object;
  v30 = Object;
  if ( v15 >= 0 )
  {
    v18 = *(struct DXGSWAPCHAIN **)Object;
    v28 = v18;
    v27 = 0LL;
    DXGSWAPCHAINLOCKWITHDEVICE::DXGSWAPCHAINLOCKWITHDEVICE(
      (DXGSWAPCHAINLOCKWITHDEVICE *)v32,
      v18,
      *(_DWORD *)&Handle[12] != 0,
      1);
    v16 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v32, &v27, 1, *((_DWORD *)v18 + 59) != 0);
    if ( v16 >= 0 )
    {
      if ( *((_DWORD *)v28 + 58) && *(_DWORD *)&Handle[12] )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1270;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkAcquireSwapChain is not allowed for non-sequential swapchain producer",
          1270LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v16 = -1073741637;
      }
      else
      {
        v19 = DXGSWAPCHAIN::AcquireBuffer(*v17, (struct _D3DKMT_ACQUIRESWAPCHAIN *)Handle, 0LL, 1);
        v16 = v19;
        if ( v19 >= 0 && v19 != 259 )
        {
          RtlCopyToUser(Source + 80, &Handle[80], 4uLL);
          RtlCopyToUser(Source + 88, &Handle[88], 8uLL);
          RtlCopyToUser(Source + 96, &Handle[96], 4uLL);
          RtlCopyToUser(Source + 64, &Handle[64], 4uLL);
          if ( *(_QWORD *)&Handle[32] )
          {
            RtlCopyToUser(Source + 32, &Handle[32], 8uLL);
            RtlCopyToUser(Source + 40, &Handle[40], 8uLL);
          }
          if ( *(_DWORD *)&Handle[64] )
          {
            RtlCopyToUser(v14, *(volatile void **)&Handle[72], 4LL * *(unsigned int *)&Handle[64]);
          }
          if ( *(_QWORD *)&Handle[104] )
          {
            RtlCopyToUser(Source + 104, &Handle[104], 8uLL);
            RtlCopyToUser(Source + 112, &Handle[112], 8uLL);
            RtlCopyToUser(Source + 120, &Handle[120], 8uLL);
          }
        }
      }
    }
    DXGSWAPCHAINLOCKWITHDEVICE::~DXGSWAPCHAINLOCKWITHDEVICE((DXGSWAPCHAINLOCKWITHDEVICE *)v32);
  }
  else
  {
    WdLogSingleEntry2(3LL, *(__int64 *)Handle, v15);
    WdLogGlobalForLineNumber = 1184;
  }
  if ( v17 )
  {
    ObfDereferenceObject(v17);
  }
  if ( v11 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v22);
  }
  return (unsigned int)v16;
}

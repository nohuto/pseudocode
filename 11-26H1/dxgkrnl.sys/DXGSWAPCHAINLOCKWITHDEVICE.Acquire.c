/*
 * XREFs of ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 * Callers:
 *     ?SwapChainReleaseInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDHH@Z
 *     DxgkAcquireSwapChain
 *     DxgkAddSurfaceToSwapChain
 *     DxgkCreateSwapChain
 *     DxgkGetSwapChainSurfacePhysicalAddress
 *     DxgkRemoveSurfaceFromSwapChain
 *     DxgkUnOrderedPresentSwapChain
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??4COREACCESS@@QEAAAEAV0@$$QEAV0@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGSWAPCHAINLOCKWITHDEVICE::Acquire(
        DXGSWAPCHAINLOCKWITHDEVICE *this,
        struct DXGDEVICE **a2,
        char a3,
        char a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  HANDLE CurrentProcessId; // rax
  struct DXGPROCESS *Current; // rax
  __int64 v16; // r14
  unsigned __int64 *v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rbp
  unsigned int v20; // eax
  __int64 v21; // r8
  unsigned int v22; // edx
  int v23; // edx
  __int64 v24; // rbx
  signed __int64 v25; // rax
  signed __int64 v26; // rtt
  int v27; // ebp
  _KEVENT *v28; // r14
  _ERESOURCE *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  COREACCESS *v34; // rax
  __int64 v35; // rdx
  _BYTE v37[64]; // [rsp+60h] [rbp-88h] BYREF

  DXGAUTOMUTEX::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
  v10 = *((_QWORD *)this + 1);
  *((_BYTE *)this + 40) = 1;
  if ( *(_DWORD *)(v10 + 48) )
  {
    WdLogSingleEntry1(3LL, v10);
    result = 3221225558LL;
    WdLogGlobalForLineNumber = 4077;
    return result;
  }
  if ( *(_BYTE *)this == 1 )
  {
    v12 = *((_BYTE *)this + 16) != 0 ? 0x30 : 0;
    v13 = *(_QWORD *)(v10 + v12 + 112);
    if ( PsGetCurrentProcess(v12, v8) != v13 )
    {
      CurrentProcessId = PsGetCurrentProcessId();
      WdLogSingleEntry2(3LL, *((_QWORD *)this + 1), (__int64)CurrentProcessId);
      result = 3221225506LL;
      WdLogGlobalForLineNumber = 4086;
      return result;
    }
  }
  Current = DXGPROCESS::GetCurrent(v9, v8);
  v16 = (__int64)Current;
  if ( a2 )
  {
    v17 = (unsigned __int64 *)((char *)Current + 248);
    *a2 = 0LL;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v18 = *((_BYTE *)this + 16) != 0 ? 0x30 : 0;
    v19 = *(unsigned int *)(v18 + *((_QWORD *)this + 1) + 96);
    v20 = (*(_DWORD *)(v18 + *((_QWORD *)this + 1) + 96) >> 6) & 0xFFFFFF;
    if ( v20 < *(_DWORD *)(v16 + 296) )
    {
      v21 = *(_QWORD *)(v16 + 280);
      v22 = *(_DWORD *)(v21 + 16LL * v20 + 8);
      if ( (unsigned int)v19 >> 30 == ((v22 >> 5) & 3) && (v22 & 0x2000) == 0 )
      {
        v23 = v22 & 0x1F;
        if ( v23 )
        {
          if ( v23 != 3 )
          {
            WdLogSingleEntry0(2LL);
            v24 = 0LL;
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_18:
            WdLogSingleEntry2(3LL, v19, v16);
            WdLogGlobalForLineNumber = 4126;
            v27 = -1073741811;
LABEL_19:
            _InterlockedDecrement((volatile signed __int32 *)(v16 + 264));
            ExReleasePushLockSharedEx(v17, 0);
            KeLeaveCriticalRegion();
            if ( !v24 || !a3 )
            {
LABEL_40:
              if ( v27 >= 0 )
              {
                v35 = *((_QWORD *)this + 1);
                if ( !*(_DWORD *)(v35 + 48) )
                {
                  *(_QWORD *)(v35 + (*((_BYTE *)this + 16) != 0 ? 0x30 : 0) + 104) = v24;
                  *a2 = (struct DXGDEVICE *)v24;
                  return (unsigned int)v27;
                }
                WdLogSingleEntry1(3LL, v35);
                WdLogGlobalForLineNumber = 4176;
                v27 = -1073741738;
              }
              DXGSWAPCHAINLOCKWITHDEVICE::Release(this);
              return (unsigned int)v27;
            }
            DXGAUTOMUTEX::Release((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
            v28 = *(_KEVENT **)(v24 + 16);
            if ( !KeReadStateEvent(v28 + 4) )
            {
              KeWaitForSingleObject(&v28[4], Executive, 0, 0, 0LL);
            }
            KeEnterCriticalRegion();
            v29 = *(_ERESOURCE **)(v24 + 136);
            if ( a4 )
            {
              if ( !ExAcquireResourceExclusiveLite(v29, 0) )
              {
                DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v24 + 16) + 16LL));
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v30, (const EVENT_DESCRIPTOR *)"g", v31, 40);
                }
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 136), 1u);
LABEL_35:
                DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v24 + 16) + 16LL));
              }
            }
            else if ( !ExAcquireResourceSharedLite(v29, 0) )
            {
              DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v24 + 16) + 16LL));
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v32, (const EVENT_DESCRIPTOR *)"g", v33, 40);
              }
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v24 + 136), 1u);
              goto LABEL_35;
            }
            *((_BYTE *)this + 41) = 1;
            v34 = COREACCESS::COREACCESS((COREACCESS *)v37, *(struct DXGADAPTER *const *)(*(_QWORD *)(v24 + 16) + 16LL));
            COREACCESS::operator=((__int64)this + 56, (__int64)v34);
            COREACCESS::~COREACCESS((COREACCESS *)v37);
            COREACCESS::AcquireShared((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 56), 0LL);
            if ( *(_DWORD *)(v24 + 608) == 1 )
            {
              *((_BYTE *)this + 43) = 1;
            }
            else
            {
              COREACCESS::Release((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 56));
              v27 = -1073741130;
              WdLogSingleEntry2(3LL, v24, -1073741130LL);
              WdLogGlobalForLineNumber = 4160;
            }
            DXGAUTOMUTEX::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)((char *)this + 24));
            goto LABEL_40;
          }
          v24 = *(_QWORD *)(v21 + 16LL * v20);
          if ( !v24 )
          {
            goto LABEL_18;
          }
          _m_prefetchw((const void *)(v24 + 64));
          v25 = *(_QWORD *)(v24 + 64);
          while ( v25 )
          {
            v26 = v25;
            v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 64), v25 + 1, v25);
            if ( v26 == v25 )
            {
              v27 = 0;
              *((_BYTE *)this + 42) = 1;
              *((_QWORD *)this + 6) = v24;
              goto LABEL_19;
            }
          }
        }
      }
    }
    v24 = 0LL;
    goto LABEL_18;
  }
  return 0LL;
}

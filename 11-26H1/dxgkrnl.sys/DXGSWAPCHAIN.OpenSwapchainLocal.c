/*
 * XREFs of ?OpenSwapchainLocal@DXGSWAPCHAIN@@QEAAJIPEAVDXGDEVICE@@PEAXHHH@Z
 * Callers:
 *     DxgkCreateSwapChain
 *     DxgkOpenSwapChain
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroySwapchainLocalClient@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::OpenSwapchainLocal(
        DXGSWAPCHAIN *this,
        __int64 a2,
        struct DXGDEVICE *a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  int v9; // r15d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rsi
  struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *v18; // r13
  NTSTATUS v20; // ebp
  __int64 v21; // rax
  const wchar_t *v22; // r12
  __int64 v23; // rdx
  _KEVENT *v24; // rax
  __int64 v25; // rcx
  __int64 CurrentProcess; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  PVOID Object; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v30[96]; // [rsp+58h] [rbp-60h] BYREF

  v9 = a2;
  if ( DXGPROCESS::GetCurrent((__int64)this, a2) )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v30, this, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
    if ( *((_DWORD *)this + 12) )
    {
      WdLogSingleEntry1(3LL, (__int64)this);
      WdLogGlobalForLineNumber = 2118;
      v15 = -1073741738;
LABEL_11:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
      return v15;
    }
    v16 = a6 != 0 ? 144LL : 96LL;
    v17 = a6 != 0 ? 0x30 : 0;
    if ( *(_QWORD *)((char *)this + v17 + 112) )
    {
      WdLogSingleEntry2(3LL, (__int64)this, a6);
      WdLogGlobalForLineNumber = 2126;
      v15 = -1073740008;
      goto LABEL_11;
    }
    v18 = (DXGSWAPCHAIN *)((char *)this + v16);
    *(_QWORD *)((char *)this + v17 + 112) = PsGetCurrentProcess(v16, v14);
    *(_DWORD *)v18 = v9;
    if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) + 412LL) != *(_QWORD *)((char *)this + 204) )
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 2142;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"SwapChain (0x%I64x) - Attempt to open with a device that is not from the swap-chain's adapter.",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
      return 3221225485LL;
    }
    *(_DWORD *)((char *)this + (a6 != 0 ? 0x30 : 0) + 120) = a5;
    if ( a7 && !*((_DWORD *)this + 59) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 2151;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"User mode fences are not supported in this version of the swapchain",
        2151LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v15 = -1073741811;
      goto LABEL_11;
    }
    v20 = 0;
    *((_BYTE *)this + (a6 != 0 ? 0x30 : 0) + 140) = a7 != 0;
    if ( a4 )
    {
      if ( a5 )
      {
        WdLogSingleEntry0(2LL);
        a4 = 2162LL;
        WdLogGlobalForLineNumber = 2162;
        v21 = 0LL;
        v22 = L"We not code currently to set event once busy surface is not busy";
        v20 = STATUS_NOT_IMPLEMENTED;
      }
      else
      {
        Object = 0LL;
        v20 = ObReferenceObjectByHandle((HANDLE)a4, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
        v24 = (_KEVENT *)Object;
        v25 = a6 != 0 ? 0x30 : 0;
        *(_QWORD *)((char *)this + v25 + 128) = Object;
        if ( v20 >= 0 )
        {
          if ( !a6 )
          {
            KeSetEvent(v24, 2, 0);
          }
          goto LABEL_20;
        }
        CurrentProcess = PsGetCurrentProcess(v25, v23);
        WdLogSingleEntry2(2LL, a4, CurrentProcess);
        WdLogGlobalForLineNumber = 2177;
        v22 = L"Failed to open CPU signal event 0x%I64x process 0x%I64x";
        v21 = PsGetCurrentProcess(v28, v27);
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, a4, v21, 0LL, 0LL, 0LL);
      DXGSWAPCHAIN::DestroySwapchainLocalClient((struct _KTHREAD **)this, v18);
    }
LABEL_20:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
    return (unsigned int)v20;
  }
  v13 = PsGetCurrentProcess(v12, v11);
  WdLogSingleEntry1(3LL, v13);
  WdLogGlobalForLineNumber = 2107;
  return 3221225485LL;
}

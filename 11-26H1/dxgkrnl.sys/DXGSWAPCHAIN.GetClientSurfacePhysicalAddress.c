/*
 * XREFs of ?GetClientSurfacePhysicalAddress@DXGSWAPCHAIN@@QEAAJPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     DxgkGetSwapChainSurfacePhysicalAddress
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetAllocationPhysicalAddress@DXGDEVICE@@QEAAJPEBVDXGADAPTERALLOCATION@@PEAT_LARGE_INTEGER@@@Z
 *     ?GetClientSurfaceInfo@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@IPEAPEAUSWAPCHAIN_SURF_INFO@1@PEAPEAUSWAPCHAIN_CLIENT_SURF_INFO@1@@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::GetClientSurfacePhysicalAddress(DXGSWAPCHAIN *this, union _LARGE_INTEGER *a2)
{
  DXGDEVICE *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r8d
  _QWORD *v9; // rax
  void *v10; // rsi
  NTSTATUS v11; // eax
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  unsigned int AllocationPhysicalAddress; // ebx
  PVOID *Object; // [rsp+20h] [rbp-50h]
  _BYTE v17[32]; // [rsp+50h] [rbp-20h] BYREF
  PVOID v18; // [rsp+A0h] [rbp+30h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v19; // [rsp+B0h] [rbp+40h] BYREF

  if ( *((struct _KTHREAD **)this + 3) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3909;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 3909LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 34) == -1 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 14), (__int64)this);
    Object = (PVOID *)*((_QWORD *)this + 14);
    WdLogGlobalForLineNumber = 3916;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"GetSetMetadata caller (0x%I64x) does not own the swapchain 0x%I64x",
      (__int64)Object,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v5 = (DXGDEVICE *)*((_QWORD *)this + 13);
  if ( !v5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3922;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice", 3922LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)v5 + 5) )
  {
    v8 = *((_DWORD *)this + 34);
    v19 = 0LL;
    v18 = 0LL;
    DXGSWAPCHAIN::GetClientSurfaceInfo(
      this,
      (DXGSWAPCHAIN *)((char *)this + 96),
      v8,
      &v19,
      (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO **)&v18);
    v9 = v18;
    v18 = 0LL;
    v10 = (void *)v9[5];
    v11 = ObReferenceObjectByHandle(v10, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v18, 0LL);
    v12 = v18;
    if ( v11 >= 0 )
    {
      v13 = *((_QWORD *)v18 + 2);
      if ( v13 && *(_QWORD *)(v13 + 80) )
      {
        DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17, (struct _KTHREAD **)(v13 + 32), 0);
        DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v17);
        v14 = (_QWORD *)(v12[2] + 136LL);
        if ( (_QWORD *)*v14 != v14 )
        {
          AllocationPhysicalAddress = DXGDEVICE::GetAllocationPhysicalAddress(
                                        v5,
                                        (const struct DXGADAPTERALLOCATION *)(*v14 - 48LL),
                                        a2);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
          NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v18);
          return AllocationPhysicalAddress;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 3969;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Shared resource does not have an allocation",
          3969LL,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 3957;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Could not get shared resource or render core",
          3957LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)v10);
      WdLogGlobalForLineNumber = 3948;
    }
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v18);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3927;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3927LL, 0LL, 0LL, 0LL, 0LL);
    DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v6, v7);
  }
  return 3221225473LL;
}

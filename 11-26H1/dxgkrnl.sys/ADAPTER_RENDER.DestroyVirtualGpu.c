/*
 * XREFs of ?DestroyVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_DESTROYVIRTUALGPU@@E@Z
 * Callers:
 *     DxgkDdiDestroyVirtualGpu
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?GetVirtualGpuByIndex@ADAPTER_RENDER@@QEAAPEAUDXGK_VIRTUAL_GPU@@W4DXG_VIRTUAL_GPU_TYPE@@I@Z
 *     ?GetVirtualGpuManager@ADAPTER_RENDER@@QEAAPEAVDXGVIRTUALGPUMANAGER@@W4DXG_VIRTUAL_GPU_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetGpuVirtualizationLock
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::DestroyVirtualGpu(__int64 a1, __int64 a2, unsigned int *a3, char a4)
{
  int v5; // r12d
  struct DXGPROCESS *Current; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v10; // rsi
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // r15
  struct DXGDEVICE *v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // ebx
  struct _EX_PUSH_LOCK *GpuVirtualizationLock; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  struct _EX_PUSH_LOCK *v22; // rax
  __int64 VirtualGpuManager; // rax
  __int64 v24; // rbx
  __int64 VirtualGpuByIndex; // rdx
  unsigned int v26; // r8d
  _BYTE v27[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[24]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v30[24]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v31[24]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v32[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v33[160]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v34[144]; // [rsp+180h] [rbp+80h] BYREF

  v5 = a2;
  if ( a4 )
  {
    Current = DXGPROCESS::GetCurrent(a1, a2);
    if ( !Current || (*((_DWORD *)Current + 102) & 0xC0) == 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 2122;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Only VVMS or VMWP process can destroy vGPU",
        2122LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  v10 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    goto LABEL_18;
  }
  RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(*((DXGPROCESS **)Global + 173), *(_DWORD *)(v10 + 240));
  v12 = (struct DXGDEVICE *)*((_QWORD *)RenderAdapterInfo + 9);
  if ( !v12 )
  {
    goto LABEL_18;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v27,
    v12);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v31,
    (struct DXGADAPTER *)v10,
    1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v33, *((_QWORD *)RenderAdapterInfo + 9), 2, v13, 0);
  v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v33, 0LL);
  v15 = v14;
  if ( v14 >= 0 )
  {
    GpuVirtualizationLock = (struct _EX_PUSH_LOCK *)DpiGetGpuVirtualizationLock(*(_QWORD *)(v10 + 216));
    DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE((DXGAUTOEXPUSHLOCKEXCLUSIVE *)v28, GpuVirtualizationLock);
    v17 = *(_QWORD *)(a1 + 1864);
    if ( !v17 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 2159;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Destroying invalid virtual GPU",
        2159LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_16:
      DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v28);
      v15 = -1073741811;
      goto LABEL_17;
    }
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v30, (struct _KTHREAD **)(v17 + 40));
    v18 = *(_QWORD *)(a1 + 1864);
    v19 = *a3;
    if ( (unsigned int)v19 >= *(_DWORD *)(v18 + 12)
      || !*(_QWORD *)(*(_QWORD *)(v18 + 24) + 8 * v19)
      || (_mm_lfence(), (v20 = *(_QWORD *)(*(_QWORD *)(v18 + 24) + 8 * v19)) == 0) )
    {
      WdLogSingleEntry1(3LL, v19);
      WdLogGlobalForLineNumber = 2166;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
      goto LABEL_16;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 144LL))(v20);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v30);
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v28);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v27);
LABEL_18:
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, (struct DXGADAPTER *const)v10, 0LL);
    v21 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v34, 0LL);
    v15 = v21;
    if ( v21 >= 0 )
    {
      v22 = (struct _EX_PUSH_LOCK *)DpiGetGpuVirtualizationLock(*(_QWORD *)(v10 + 216));
      DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE((DXGAUTOEXPUSHLOCKEXCLUSIVE *)v29, v22);
      VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(a1, v5);
      v24 = VirtualGpuManager;
      if ( VirtualGpuManager )
      {
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
          (DXGAUTOPUSHLOCKEXCLUSIVE *)v32,
          (struct _KTHREAD **)(VirtualGpuManager + 40));
        VirtualGpuByIndex = ADAPTER_RENDER::GetVirtualGpuByIndex(a1, v5);
        if ( VirtualGpuByIndex )
        {
          v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 24LL))(v24, VirtualGpuByIndex);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32);
          DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v29);
          goto LABEL_26;
        }
        WdLogSingleEntry1(3LL, v26);
        WdLogGlobalForLineNumber = 2198;
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 2190;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Destroying invalid virtual GPU",
          2190LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v29);
      v15 = -1073741811;
    }
    else
    {
      WdLogSingleEntry1(3LL, v21);
      WdLogGlobalForLineNumber = 2178;
    }
LABEL_26:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
    return v15;
  }
  WdLogSingleEntry2(3LL, *((_QWORD *)RenderAdapterInfo + 9), v14);
  WdLogGlobalForLineNumber = 2148;
LABEL_17:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v27);
  return v15;
}

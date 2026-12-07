/*
 * XREFs of ?ResetVirtualFunction@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_RESETVIRTUALFUNCTION@@@Z
 * Callers:
 *     DxgkDdiResetVirtualFunction
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?GetVirtualGpuByIndex@ADAPTER_RENDER@@QEAAPEAUDXGK_VIRTUAL_GPU@@W4DXG_VIRTUAL_GPU_TYPE@@I@Z
 *     ?GetVirtualGpuManager@ADAPTER_RENDER@@QEAAPEAVDXGVIRTUALGPUMANAGER@@W4DXG_VIRTUAL_GPU_TYPE@@@Z
 *     ?PauseChannel@DXG_VMBUS_CHANNEL_BASE@@QEAAX_N@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetGpuVirtualizationLock
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::ResetVirtualFunction(__int64 a1, int a2, unsigned int *a3)
{
  __int64 *v3; // r14
  __int64 VirtualGpuManager; // rax
  __int64 VirtualGpuByIndex; // rax
  unsigned int v9; // r8d
  struct _EX_PUSH_LOCK *GpuVirtualizationLock; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // r8d
  __int64 v15; // rbx
  unsigned int v16; // ebx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+20h] [rbp-E0h]
  DXGPROCESS *v19; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[24]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v21[24]; // [rsp+70h] [rbp-90h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v23[64]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = *(__int64 **)(a1 + 16);
  v19 = 0LL;
  VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(a1, a2);
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v20,
    (struct _KTHREAD **)(VirtualGpuManager + 40));
  VirtualGpuByIndex = ADAPTER_RENDER::GetVirtualGpuByIndex(a1, a2);
  if ( !VirtualGpuByIndex )
  {
    WdLogSingleEntry1(2LL, v9);
    v17 = *a3;
    WdLogGlobalForLineNumber = 1681;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid virtual GPU index: %I64n",
      v17,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    return 3221225485LL;
  }
  if ( a2 == 1 )
  {
    DXG_VMBUS_CHANNEL_BASE::PauseChannel((DXG_VMBUS_CHANNEL_BASE *)(VirtualGpuByIndex + 176), 1);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
  COREACCESS::COREACCESS((COREACCESS *)v23, (struct DXGADAPTER *const)v3);
  COREACCESS::AcquireShared((COREACCESS *)v23, 0LL);
  GpuVirtualizationLock = (struct _EX_PUSH_LOCK *)DpiGetGpuVirtualizationLock(v3[27]);
  DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE((DXGAUTOEXPUSHLOCKEXCLUSIVE *)v21, GpuVirtualizationLock);
  v12 = ADAPTER_RENDER::GetVirtualGpuManager(a1, a2);
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v20, (struct _KTHREAD **)(v12 + 40));
  v13 = ADAPTER_RENDER::GetVirtualGpuByIndex(a1, a2);
  v15 = v13;
  if ( !v13 )
  {
    WdLogSingleEntry1(2LL, v14);
    v18 = *a3;
    WdLogGlobalForLineNumber = 1711;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid virtual GPU index: %I64n",
      v18,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v21);
    COREACCESS::~COREACCESS((COREACCESS *)v23);
    return 3221225485LL;
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)&ApcState,
    (struct _KTHREAD **)(v13 + 56));
  v16 = (*(__int64 (__fastcall **)(__int64, DXGPROCESS **, _QWORD))(*(_QWORD *)v15 + 16LL))(v15, &v19, 0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&ApcState);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v21);
  COREACCESS::~COREACCESS((COREACCESS *)v23);
  if ( v19 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*((PRKPROCESS *)v19 + 7), &ApcState);
    DXGFASTMUTEX::Acquire((DXGPROCESS *)((char *)v19 + 104));
    DXGPROCESS::Destroy(v19, 0LL, 1);
    DXGFASTMUTEX::Release((DXGPROCESS *)((char *)v19 + 104));
    KeUnstackDetachProcess(&ApcState);
  }
  return v16;
}

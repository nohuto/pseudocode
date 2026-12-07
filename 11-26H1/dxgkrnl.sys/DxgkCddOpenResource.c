/*
 * XREFs of ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GdiNodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?MapGpuVirtualAddressToAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGALLOCATION@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddOpenResource(
        struct _D3DKMT_OPENRESOURCE *a1,
        UINT a2,
        struct _EPROCESS *a3,
        unsigned int *a4,
        void **a5,
        unsigned __int64 *a6)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v12; // rsi
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v14; // rdi
  __int64 v15; // rax
  int v16; // r14d
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // ecx
  int v21; // ecx
  __int64 v22; // rbx
  ADAPTER_RENDER *v23; // rsi
  int v24; // esi
  ADAPTER_RENDER **v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  ADAPTER_RENDER **v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  ADAPTER_RENDER **v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  ADAPTER_RENDER **v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  bool v38; // zf
  ADAPTER_RENDER **v39; // rcx
  __int64 v40; // [rsp+20h] [rbp-E0h]
  int v41; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h]
  char v43; // [rsp+60h] [rbp-A0h]
  struct DXGDEVICE *v44; // [rsp+68h] [rbp-98h] BYREF
  struct DXGDEVICE *v45; // [rsp+70h] [rbp-90h] BYREF
  char v46; // [rsp+78h] [rbp-88h]
  _BYTE v47[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v48; // [rsp+88h] [rbp-78h]
  char v49; // [rsp+90h] [rbp-70h]
  unsigned __int64 *v50; // [rsp+98h] [rbp-68h]
  unsigned int *v51; // [rsp+A0h] [rbp-60h]
  _BYTE v52[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v53[64]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v54[64]; // [rsp+F8h] [rbp-8h] BYREF
  struct DXGDEVICE *v55; // [rsp+138h] [rbp+38h]
  char v56; // [rsp+140h] [rbp+40h]

  v51 = a4;
  v50 = a6;
  v41 = -1;
  v42 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v43 = 1;
    v41 = 3034;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 3034);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v41, 3034);
  Current = DXGPROCESS::GetCurrent(v10, v9);
  v12 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1850;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_33;
  }
  hDevice = a1->hDevice;
  v45 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v44, hDevice, Current, &v45);
  v14 = v45;
  if ( !v45 )
  {
    WdLogSingleEntry2(2LL, a1->hDevice, -1073741811LL);
    v40 = a1->hDevice;
    WdLogGlobalForLineNumber = 1862;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v40,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v29 = (ADAPTER_RENDER **)v44;
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v29[2], (struct DXGDEVICE *)v29);
    }
    goto LABEL_33;
  }
  if ( !a1->TotalPrivateDriverDataBufferSize && !a1->ResourcePrivateDriverDataSize )
  {
    WdLogSingleEntry2(3LL, (__int64)v45, -1073741811LL);
    WdLogGlobalForLineNumber = 1872;
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v44);
LABEL_33:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v41);
    }
    return 3221225485LL;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v45, v45);
  v15 = *((_QWORD *)v14 + 2);
  v49 = 0;
  v48 = *(_QWORD *)(v15 + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v47);
  COREACCESS::COREACCESS((COREACCESS *)v53, *(struct DXGADAPTER *const *)(*((_QWORD *)v14 + 2) + 16LL));
  COREACCESS::COREACCESS((COREACCESS *)v54, *(struct DXGADAPTER *const *)(*((_QWORD *)v14 + 2) + 16LL));
  v55 = v14;
  v56 = 0;
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v52, 0LL);
  if ( v16 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v52);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v47);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v45);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v44);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    v38 = v43 == 0;
LABEL_52:
    if ( !v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v41);
    }
    return (unsigned int)v16;
  }
  v16 = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
          (ADAPTER_RENDER **)v14,
          (__int64)a1,
          a1->hGlobalShare,
          0LL,
          a2,
          (struct COREDEVICEACCESS *)v52,
          0,
          a3,
          v51,
          v50);
  if ( v16 < 0 )
  {
    COREACCESS::~COREACCESS((COREACCESS *)v54);
    COREACCESS::~COREACCESS((COREACCESS *)v53);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v47);
    if ( v46 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v45 + 17));
      KeLeaveCriticalRegion();
    }
    v35 = (ADAPTER_RENDER **)v44;
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v35[2], (struct DXGDEVICE *)v35);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    v38 = v43 == 0;
    goto LABEL_52;
  }
  hAllocation = a1->pOpenAllocationInfo->hAllocation;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)v12 + 31);
  v18 = (hAllocation >> 6) & 0xFFFFFF;
  if ( v18 >= *((_DWORD *)v12 + 74) )
  {
    goto LABEL_63;
  }
  v19 = *((_QWORD *)v12 + 35);
  v20 = *(_DWORD *)(v19 + 16LL * v18 + 8);
  if ( hAllocation >> 30 != ((v20 >> 5) & 3) )
  {
    goto LABEL_63;
  }
  if ( (v20 & 0x2000) != 0 )
  {
    goto LABEL_63;
  }
  v21 = v20 & 0x1F;
  if ( !v21 )
  {
    goto LABEL_63;
  }
  if ( v21 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_63:
    v22 = 0LL;
    goto LABEL_16;
  }
  v22 = *(_QWORD *)(v19 + 16LL * v18);
LABEL_16:
  _InterlockedAdd((volatile signed __int32 *)v12 + 66, 0xFFFFFFFF);
  ExReleasePushLockSharedEx((PULONG_PTR)v12 + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v22 )
  {
    COREACCESS::~COREACCESS((COREACCESS *)v54);
    COREACCESS::~COREACCESS((COREACCESS *)v53);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v47);
    if ( v46 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v45 + 17));
      KeLeaveCriticalRegion();
    }
    v39 = (ADAPTER_RENDER **)v44;
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v39[2], (struct DXGDEVICE *)v39);
    }
    goto LABEL_33;
  }
  v23 = (ADAPTER_RENDER *)*((_QWORD *)v14 + 2);
  if ( ADAPTER_RENDER::GdiNodeSupportsGpuVa(v23)
    && (v24 = MapGpuVirtualAddressToAllocation(v23, (struct DXGALLOCATION *)v22), v24 < 0) )
  {
    DXGDEVICE::DestroyAllocationInternal(
      v14,
      0LL,
      0LL,
      *(struct DXGRESOURCE **)(v22 + 40),
      0LL,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
    COREACCESS::~COREACCESS((COREACCESS *)v54);
    COREACCESS::~COREACCESS((COREACCESS *)v53);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v47);
    if ( v46 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v45 + 17));
      KeLeaveCriticalRegion();
    }
    v32 = (ADAPTER_RENDER **)v44;
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v32[2], (struct DXGDEVICE *)v32);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v41);
    }
    return (unsigned int)v24;
  }
  else
  {
    if ( a5 )
    {
      *a5 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 760LL) + 8LL)
                                                      + 640LL))(*(_QWORD *)(v22 + 24));
    }
    COREACCESS::~COREACCESS((COREACCESS *)v54);
    COREACCESS::~COREACCESS((COREACCESS *)v53);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v47);
    if ( v46 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v45 + 17));
      KeLeaveCriticalRegion();
    }
    v25 = (ADAPTER_RENDER **)v44;
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v25[2], (struct DXGDEVICE *)v25);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v41);
      }
    }
    return 0LL;
  }
}

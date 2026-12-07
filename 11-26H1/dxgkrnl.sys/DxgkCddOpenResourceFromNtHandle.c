/*
 * XREFs of ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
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

__int64 __fastcall DxgkCddOpenResourceFromNtHandle(
        struct _D3DKMT_OPENRESOURCEFROMNTHANDLE *a1,
        unsigned int a2,
        struct _EPROCESS *a3,
        unsigned int *a4,
        void **a5,
        unsigned __int64 *a6)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r14
  HANDLE hNtHandle; // rcx
  NTSTATUS v11; // eax
  PVOID v12; // r12
  int v13; // ebx
  D3DKMT_HANDLE hDevice; // edx
  char v15; // r15
  struct DXGDEVICE *v16; // rsi
  __int64 v17; // rax
  D3DKMT_HANDLE hAllocation; // edi
  unsigned int v19; // eax
  __int64 v20; // r8
  unsigned int v21; // ecx
  int v22; // ecx
  __int64 v23; // rdi
  ADAPTER_RENDER *v24; // r14
  ADAPTER_RENDER **v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v29; // rax
  struct DXGDEVICE *v30; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v31; // [rsp+58h] [rbp-A8h] BYREF
  char v32; // [rsp+60h] [rbp-A0h]
  unsigned int v33; // [rsp+68h] [rbp-98h]
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+78h] [rbp-88h] BYREF
  int v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h]
  char v38; // [rsp+90h] [rbp-70h]
  _BYTE v39[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-60h]
  char v41; // [rsp+A8h] [rbp-58h]
  unsigned __int64 *v42; // [rsp+B0h] [rbp-50h]
  unsigned int *v43; // [rsp+B8h] [rbp-48h]
  struct _EPROCESS *v44; // [rsp+C0h] [rbp-40h]
  _BYTE v45[8]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v46[64]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v47[64]; // [rsp+118h] [rbp+18h] BYREF
  struct DXGDEVICE *v48; // [rsp+158h] [rbp+58h]
  char v49; // [rsp+160h] [rbp+60h]

  v43 = a4;
  v44 = a3;
  v33 = a2;
  v42 = a6;
  v36 = -1;
  v37 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 3034;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 3034);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 3034);
  HandleInformation = 0LL;
  Current = DXGPROCESS::GetCurrent(v8, v7);
  if ( !Current )
  {
    v13 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1963;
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
    goto LABEL_30;
  }
  hNtHandle = a1->hNtHandle;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(
          hNtHandle,
          0x20000u,
          g_pDxgkSharedAllocationObjectType,
          1,
          &Object,
          &HandleInformation);
  v12 = Object;
  v13 = v11;
  if ( v11 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)a1->hNtHandle, -1073741788LL);
    WdLogGlobalForLineNumber = 1984;
    goto LABEL_28;
  }
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)a1->hNtHandle, v11);
    WdLogGlobalForLineNumber = 1991;
    goto LABEL_28;
  }
  hDevice = a1->hDevice;
  v15 = HandleInformation.GrantedAccess & 1;
  v31 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v30, hDevice, Current, &v31);
  v16 = v31;
  if ( !v31 )
  {
    v13 = -1073741811;
    WdLogSingleEntry2(2LL, a1->hDevice, -1073741811LL);
    v29 = a1->hDevice;
    WdLogGlobalForLineNumber = 2015;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v29,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_25:
    v25 = (ADAPTER_RENDER **)v30;
    if ( v30 && _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v25[2], (struct DXGDEVICE *)v25);
    }
    goto LABEL_28;
  }
  if ( !a1->TotalPrivateDriverDataBufferSize && !a1->ResourcePrivateDriverDataSize )
  {
    v13 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v31, -1073741811LL);
    WdLogGlobalForLineNumber = 2026;
LABEL_44:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v30);
    goto LABEL_28;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v31, v31);
  v17 = *((_QWORD *)v16 + 2);
  v41 = 0;
  v40 = *(_QWORD *)(v17 + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v39);
  COREACCESS::COREACCESS((COREACCESS *)v46, *(struct DXGADAPTER *const *)(*((_QWORD *)v16 + 2) + 16LL));
  COREACCESS::COREACCESS((COREACCESS *)v47, *(struct DXGADAPTER *const *)(*((_QWORD *)v16 + 2) + 16LL));
  v48 = v16;
  v49 = 0;
  v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v45, 0LL);
  if ( v13 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v39);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v31);
    goto LABEL_44;
  }
  v13 = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
          (ADAPTER_RENDER **)v16,
          (__int64)a1,
          0,
          (__int64)v12,
          v33,
          (struct COREDEVICEACCESS *)v45,
          v15 ^ 1u,
          v44,
          v43,
          v42);
  if ( v13 < 0 )
  {
LABEL_23:
    COREACCESS::~COREACCESS((COREACCESS *)v47);
    COREACCESS::~COREACCESS((COREACCESS *)v46);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v39);
    if ( v32 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v31 + 17));
      KeLeaveCriticalRegion();
    }
    goto LABEL_25;
  }
  hAllocation = a1->pOpenAllocationInfo2->hAllocation;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v19 = (hAllocation >> 6) & 0xFFFFFF;
  if ( v19 < *((_DWORD *)Current + 74)
    && (v20 = *((_QWORD *)Current + 35), v21 = *(_DWORD *)(v20 + 16LL * v19 + 8), hAllocation >> 30 == ((v21 >> 5) & 3))
    && (v21 & 0x2000) == 0
    && (v22 = v21 & 0x1F) != 0 )
  {
    if ( v22 == 5 )
    {
      v23 = *(_QWORD *)(v20 + 16LL * v19);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v23 = 0LL;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v23 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v23 )
  {
    v13 = -1073741811;
    goto LABEL_23;
  }
  v24 = (ADAPTER_RENDER *)*((_QWORD *)v16 + 2);
  if ( !ADAPTER_RENDER::GdiNodeSupportsGpuVa(v24)
    || (v13 = MapGpuVirtualAddressToAllocation(v24, (struct DXGALLOCATION *)v23), v13 >= 0) )
  {
    if ( a5 )
    {
      *a5 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v16 + 2) + 760LL) + 8LL)
                                                      + 640LL))(*(_QWORD *)(v23 + 24));
    }
    goto LABEL_23;
  }
  DXGDEVICE::DestroyAllocationInternal(
    v16,
    0LL,
    0LL,
    *(struct DXGRESOURCE **)(v23 + 40),
    0LL,
    (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v39);
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v31);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v30);
LABEL_28:
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
LABEL_30:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v36);
  }
  return (unsigned int)v13;
}

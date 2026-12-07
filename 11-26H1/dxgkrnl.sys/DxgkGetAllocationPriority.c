/*
 * XREFs of DxgkGetAllocationPriority
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetAllocationPriority@DXGDEVICE@@QEAAJPEBU_D3DKMT_GETALLOCATIONPRIORITY@@E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkGetAllocationPriority(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  unsigned int AllocationPriority; // edi
  DXGDEVICE *v8; // rdi
  ADAPTER_RENDER **v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  char v13; // r14
  struct DXGDEVICE *v14; // rsi
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // r15d
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // [rsp+50h] [rbp-138h] BYREF
  __int64 v21; // [rsp+58h] [rbp-130h]
  char v22; // [rsp+60h] [rbp-128h]
  struct DXGDEVICE *v23; // [rsp+68h] [rbp-120h] BYREF
  char v24; // [rsp+70h] [rbp-118h]
  struct DXGDEVICE *v25; // [rsp+78h] [rbp-110h] BYREF
  struct _D3DKMT_GETALLOCATIONPRIORITY Destination; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v27[160]; // [rsp+A0h] [rbp-E8h] BYREF

  v20 = -1;
  v21 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2138;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2138);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2138);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    AllocationPriority = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11046;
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
LABEL_12:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v20);
      }
    }
    return AllocationPriority;
  }
  memset(&Destination, 0, sizeof(Destination));
  RtlCopyFromUser(&Destination, Source, 0x20uLL);
  v23 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v25, Destination.hDevice, Current, &v23);
  v8 = v23;
  if ( !v23 )
  {
    AllocationPriority = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 11071;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_9:
    v9 = (ADAPTER_RENDER **)v25;
    if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v9[2], (struct DXGDEVICE *)v9);
    }
    goto LABEL_12;
  }
  v24 = 0;
  DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v23);
  v13 = v24;
  v14 = v23;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v27, (__int64)v8, 0, v15, 0);
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v27, 0LL);
  v17 = v16;
  if ( v16 >= 0 )
  {
    AllocationPriority = DXGDEVICE::GetAllocationPriority(v8, &Destination, 1);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
    if ( v14 && v13 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v14 + 17));
      KeLeaveCriticalRegion();
    }
    goto LABEL_9;
  }
  WdLogSingleEntry2(3LL, (__int64)v8, v16);
  WdLogGlobalForLineNumber = 11085;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v23);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v25);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v20);
  }
  return v17;
}

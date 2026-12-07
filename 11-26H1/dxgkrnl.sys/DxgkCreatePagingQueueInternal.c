/*
 * XREFs of ?DxgkCreatePagingQueueInternal@@YAJPEAU_D3DKMT_CREATEPAGINGQUEUE@@H@Z
 * Callers:
 *     ?DxgkCddCreatePagingQueue@@YAJPEAU_D3DKMT_CREATEPAGINGQUEUE@@@Z
 *     ?VmBusCreatePagingQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreatePagingQueue
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CreatePagingQueue@DXGDEVICE@@QEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@PEAPEAVDXGPAGINGQUEUE@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkCreatePagingQueueInternal(struct _D3DKMT_CREATEPAGINGQUEUE *Source, int a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _D3DKMT_CREATEPAGINGQUEUE *v7; // rdi
  struct DXGPROCESS *Current; // rax
  struct DXGDEVICE *v9; // r14
  __int64 v10; // r9
  int v11; // r12d
  unsigned int PhysicalAdapterIndex; // eax
  int v13; // r14d
  struct DXGDEVICE *v14; // r10
  struct DXGDEVICE *v15; // rcx
  struct DXGDEVICE *v16; // rdx
  ADAPTER_RENDER *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct DXGDEVICE *v21; // r8
  ADAPTER_RENDER **v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+50h] [rbp-158h] BYREF
  __int64 v28; // [rsp+58h] [rbp-150h]
  char v29; // [rsp+60h] [rbp-148h]
  struct DXGDEVICE *v30; // [rsp+68h] [rbp-140h] BYREF
  struct DXGDEVICE *v31; // [rsp+70h] [rbp-138h] BYREF
  struct _D3DKMT_CREATEPAGINGQUEUE *v32; // [rsp+78h] [rbp-130h]
  _BYTE v33[16]; // [rsp+80h] [rbp-128h] BYREF
  struct _D3DKMT_CREATEPAGINGQUEUE *v34; // [rsp+90h] [rbp-118h]
  _OWORD Destination[2]; // [rsp+98h] [rbp-110h] BYREF
  _BYTE v36[160]; // [rsp+C0h] [rbp-E8h] BYREF

  v34 = Source;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2117;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2117);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 2117);
  memset(Destination, 0, sizeof(Destination));
  v32 = 0LL;
  if ( a2 )
  {
    RtlCopyFromUser(Destination, Source, 0x20uLL);
    v7 = (struct _D3DKMT_CREATEPAGINGQUEUE *)Destination;
    v32 = (struct _D3DKMT_CREATEPAGINGQUEUE *)Destination;
  }
  else
  {
    v7 = Source;
    v32 = Source;
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v31 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v30, v7->hDevice, Current, &v31);
  v9 = v31;
  if ( !v31 )
  {
    WdLogSingleEntry2(2LL, v7->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 296;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v7->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v22 = (ADAPTER_RENDER **)v30;
    if ( v30 && _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v22[2], (struct DXGDEVICE *)v22);
    }
LABEL_28:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v27);
    }
    return 3221225485LL;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33, v31);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v36, (__int64)v9, 0, v10, 0);
  v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v36, 0LL);
  if ( v11 >= 0 )
  {
    PhysicalAdapterIndex = v7->PhysicalAdapterIndex;
    if ( PhysicalAdapterIndex < *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL) + 296LL) )
    {
      v31 = 0LL;
      v13 = DXGDEVICE::CreatePagingQueue(v9, PhysicalAdapterIndex, v7->Priority, &v31);
      if ( v13 < 0 )
      {
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
        v21 = v30;
        if ( !v30 || _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
        {
          goto LABEL_17;
        }
        v16 = v21;
        v17 = (ADAPTER_RENDER *)*((_QWORD *)v21 + 2);
      }
      else
      {
        v14 = v31;
        v7->hSyncObject = *(_DWORD *)(*((_QWORD *)v31 + 5) + 40LL);
        v7->FenceValueCPUVirtualAddress = *(void **)(*((_QWORD *)v14 + 5) + 56LL);
        v7->hPagingQueue = *((_DWORD *)v14 + 6);
        if ( a2 )
        {
          RtlCopyToUser(Source, v7, 0x20uLL);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
        v15 = v30;
        if ( !v30 || _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
        {
          goto LABEL_17;
        }
        v16 = v15;
        v17 = (ADAPTER_RENDER *)*((_QWORD *)v15 + 2);
      }
      ADAPTER_RENDER::DestroyDeviceNoLocks(v17, v16);
LABEL_17:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v27);
        }
      }
      return (unsigned int)v13;
    }
    WdLogSingleEntry1(3LL, v7->PhysicalAdapterIndex);
    WdLogGlobalForLineNumber = 316;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v30);
    goto LABEL_28;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v30);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
  }
  return (unsigned int)v11;
}

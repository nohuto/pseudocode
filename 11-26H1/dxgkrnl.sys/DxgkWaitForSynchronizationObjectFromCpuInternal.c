/*
 * XREFs of ?DxgkWaitForSynchronizationObjectFromCpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@HPEAX1@Z
 * Callers:
 *     ?DxgkCddWaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@@Z
 *     ?VmBusWaitForSyncObjectFromCpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkWaitForSynchronizationObjectFromCpu
 * Callees:
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$03$0ELGHHIEE@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VmBusSendWaitForSyncObjectFromCpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@E@Z
 *     ?WaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAX@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkWaitForSynchronizationObjectFromCpuInternal(
        struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *Source,
        int a2,
        void *a3,
        void *a4)
{
  struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGDEVICE *Current; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *v12; // rsi
  __int64 CurrentProcess; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  _BYTE *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // edi
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-D0h]
  char v36; // [rsp+60h] [rbp-C8h]
  struct DXGDEVICE *v37; // [rsp+68h] [rbp-C0h] BYREF
  _BYTE v38[8]; // [rsp+70h] [rbp-B8h] BYREF
  ULONG Tag[4]; // [rsp+78h] [rbp-B0h] BYREF
  volatile void *Sourcea[2]; // [rsp+88h] [rbp-A0h]
  __int64 v41; // [rsp+98h] [rbp-90h]
  ULONG *v42; // [rsp+A0h] [rbp-88h]
  PVOID v43; // [rsp+A8h] [rbp-80h] BYREF
  _BYTE v44[16]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned int v45; // [rsp+C0h] [rbp-68h]
  PVOID P; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v47[32]; // [rsp+D0h] [rbp-58h] BYREF
  unsigned int v48; // [rsp+F0h] [rbp-38h]

  v6 = Source;
  v34 = -1;
  v35 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, (__int64)a3, 2043);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 2043);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  v12 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v11, v10);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 5750;
    v16 = PsGetCurrentProcess(v15, v14);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v16,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_60:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v34);
      }
    }
    return 3221225485LL;
  }
  v37 = Current;
  v43 = 0LL;
  v45 = 0;
  P = 0LL;
  v48 = 0;
  *(_OWORD *)Tag = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  v41 = 0LL;
  if ( a2 )
  {
    RtlCopyFromUser(Tag, v6, 0x28uLL);
    if ( !Tag[1] )
    {
      if ( P != v47 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v48 = 0;
      if ( v43 != v44 && v43 )
      {
        ExFreePoolWithTag(v43, 0);
      }
      v43 = 0LL;
      v45 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v34);
      }
      return 3221225485LL;
    }
    if ( (unsigned int)v41 >> 1 )
    {
      if ( P != v47 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v48 = 0;
      if ( v43 != v44 && v43 )
      {
        ExFreePoolWithTag(v43, 0);
      }
      v43 = 0LL;
      v45 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v34);
      }
      return 3221225485LL;
    }
    PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&v43, Tag[1]);
    v22 = v43;
    if ( !v43 )
    {
      if ( P != v47 && P )
      {
        ExFreePoolWithTag(P, 0);
        v22 = v43;
      }
      P = 0LL;
      v48 = 0;
      if ( v22 != v44 && v22 )
      {
        ExFreePoolWithTag(v22, 0);
      }
      v43 = 0LL;
      v45 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v34);
      }
      return 3221225495LL;
    }
    RtlCopyFromUser(v43, *(volatile void **)&Tag[2], 4LL * v45);
    *(_QWORD *)&Tag[2] = v43;
    NonPagedPoolZeroedArray<unsigned __int64,4,1265072196>::AllocateElements((__int64)&P, Tag[1]);
    if ( !P )
    {
      P = 0LL;
      v48 = 0;
      if ( v43 != v44 && v43 )
      {
        ExFreePoolWithTag(v43, 0);
      }
      v43 = 0LL;
      v45 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v34);
      }
      return 3221225495LL;
    }
    RtlCopyFromUser(P, Sourcea[0], 8LL * v48);
    Sourcea[0] = P;
    v6 = (struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *)Tag;
    v42 = Tag;
  }
  else if ( !v6->ObjectCount || v6->Flags.Value >= 2 )
  {
    goto LABEL_60;
  }
  v37 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v38, v6->hDevice, v12, &v37);
  if ( !v37 )
  {
    WdLogSingleEntry2(2LL, v6->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 5833;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v6->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v38);
    if ( P != v47 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v48 = 0;
    if ( v43 != v44 && v43 )
    {
      ExFreePoolWithTag(v43, 0);
    }
    v43 = 0LL;
    v45 = 0;
    goto LABEL_60;
  }
  v29 = *(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL);
  if ( *(_BYTE *)(v29 + 209) )
  {
    v30 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromCpu(
            (struct DXGADAPTER **)(v29 + 4776),
            v12,
            *((_DWORD *)v37 + 118),
            v6,
            0);
  }
  else
  {
    v30 = WaitForSynchronizationObjectFromCpu(v6, v12, v37, a3);
  }
  v31 = v30;
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v38);
  if ( P != v47 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v48 = 0;
  P = 0LL;
  if ( v43 != v44 && v43 )
  {
    ExFreePoolWithTag(v43, 0);
  }
  v43 = 0LL;
  v45 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v34);
  }
  return v31;
}

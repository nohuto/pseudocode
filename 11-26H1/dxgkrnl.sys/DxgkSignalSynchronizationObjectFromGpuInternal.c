/*
 * XREFs of ?DxgkSignalSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU@@H_N@Z
 * Callers:
 *     ?DxgkCddSignalSynchronizationObjectFromGpu@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU@@@Z
 *     DxgkSignalSynchronizationObjectFromGpu
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSignalSynchronizationObjectFromGpuInternal(
        struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU *Source,
        int a2,
        __int64 a3)
{
  struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // rbx
  __int64 CurrentProcess; // rax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  _BYTE *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-D0h]
  char v28; // [rsp+60h] [rbp-C8h]
  D3DKMT_HANDLE hContext; // [rsp+68h] [rbp-C0h] BYREF
  struct DXGPROCESS *v30; // [rsp+70h] [rbp-B8h]
  volatile void **v31; // [rsp+78h] [rbp-B0h]
  volatile void *Destination[10]; // [rsp+80h] [rbp-A8h] BYREF
  PVOID P; // [rsp+D0h] [rbp-58h] BYREF
  _BYTE v34[16]; // [rsp+D8h] [rbp-50h] BYREF
  unsigned int v35; // [rsp+E8h] [rbp-40h]

  v4 = Source;
  v26 = -1;
  v27 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2190;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2190);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v26, 2190);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v10 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    v12 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 6218;
    v15 = PsGetCurrentProcess(v14, v13);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v15,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_28:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v26);
      }
    }
    return (unsigned int)v12;
  }
  v30 = Current;
  P = 0LL;
  v35 = 0;
  memset(Destination, 0, sizeof(Destination));
  if ( a2 )
  {
    RtlCopyFromUser(Destination, v4, 0x50uLL);
    if ( !HIDWORD(Destination[0]) )
    {
      WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 6236;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hContext 0x%I64x can't signal zero object, returning 0x%I64x",
        LODWORD(Destination[0]),
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      if ( P != v34 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v35 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
      if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v26);
      }
      return 3221225485LL;
    }
    PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&P, HIDWORD(Destination[0]));
    if ( !P )
    {
      P = 0LL;
      v35 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
      if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v26);
      }
      return 3221225495LL;
    }
    RtlCopyFromUser(P, Destination[1], 4LL * v35);
    Destination[1] = P;
    v4 = (struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU *)Destination;
    v31 = Destination;
  }
  else if ( !v4->ObjectCount )
  {
    v12 = -1073741811;
    WdLogSingleEntry2(2LL, v4->hContext, -1073741811LL);
    WdLogGlobalForLineNumber = 6272;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hContext 0x%I64x can't signal zero object, returning 0x%I64x",
      v4->hContext,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v21 = P;
    goto LABEL_24;
  }
  hContext = v4->hContext;
  v12 = SignalSynchronizationObjectInternal(
          v4->ObjectCount,
          (unsigned int *)v4->ObjectHandleArray,
          0,
          1u,
          &hContext,
          (volatile void *)v4->MonitoredFenceValueArray,
          0LL,
          0LL,
          v10,
          (a2 != 0) + 4);
  v21 = P;
  if ( v12 < 0 )
  {
LABEL_24:
    if ( v21 != v34 && v21 )
    {
      ExFreePoolWithTag(v21, 0);
    }
    P = 0LL;
    v35 = 0;
    goto LABEL_28;
  }
  if ( P != v34 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v35 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v26);
  }
  return 0LL;
}

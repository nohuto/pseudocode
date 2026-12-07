/*
 * XREFs of ?DxgkWaitForSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU@@_N1PEB_K1@Z
 * Callers:
 *     ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkKernelModeWaitForSynchronizationObjectFromGpu
 *     DxgkWaitForSynchronizationObjectFromGpu
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkWaitForSynchronizationObjectFromGpuInternal(
        struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU *Source,
        bool a2,
        __int64 a3,
        unsigned __int64 *a4,
        bool a5)
{
  bool v6; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGPROCESS *v14; // rsi
  __int64 CurrentProcess; // rax
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned int *Elements; // rax
  unsigned int *ObjectHandleArray; // rdi
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int64 *v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-D0h]
  char v34; // [rsp+70h] [rbp-C8h]
  struct DXGPROCESS *v35; // [rsp+78h] [rbp-C0h]
  _OWORD Destination[5]; // [rsp+80h] [rbp-B8h] BYREF
  PVOID P; // [rsp+D0h] [rbp-68h] BYREF
  _BYTE v38[16]; // [rsp+D8h] [rbp-60h] BYREF
  unsigned int v39; // [rsp+E8h] [rbp-50h]

  v6 = a3;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2043);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2043);
  Current = DXGPROCESS::GetCurrent(v10, v9);
  v14 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v13, v12);
    v16 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1824;
    v19 = PsGetCurrentProcess(v18, v17);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v19,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v32);
      }
    }
    return (unsigned int)v16;
  }
  v35 = Current;
  P = 0LL;
  v39 = 0;
  memset(Destination, 0, sizeof(Destination));
  if ( a2 )
  {
    RtlCopyFromUser(Destination, Source, 0x50uLL);
    if ( !DWORD1(Destination[0]) )
    {
      WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 1841;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hContext 0x%I64x can't wait on zero object, returning 0x%I64x",
        LODWORD(Destination[0]),
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      if ( P != v38 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v39 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v32);
      }
      return 3221225485LL;
    }
    Elements = (unsigned int *)PagedPoolZeroedArray<unsigned int,4>::AllocateElements(
                                 (__int64)&P,
                                 DWORD1(Destination[0]));
    ObjectHandleArray = Elements;
    if ( !Elements )
    {
      if ( P != v38 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v39 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v32);
      }
      return 3221225495LL;
    }
    RtlCopyFromUser(Elements, *((volatile void **)&Destination[0] + 1), 4LL * v39);
    *((_QWORD *)&Destination[0] + 1) = ObjectHandleArray;
  }
  else
  {
    Destination[0] = *(_OWORD *)&Source->hContext;
    Destination[1] = *(_OWORD *)&Source->MonitoredFenceValueArray;
    Destination[2] = *(_OWORD *)&Source->Reserved[2];
    Destination[3] = *(_OWORD *)&Source->Reserved[4];
    Destination[4] = *(_OWORD *)&Source->Reserved[6];
    ObjectHandleArray = (unsigned int *)Source->ObjectHandleArray;
  }
  v29 = *(unsigned __int64 **)&Destination[1];
  if ( a4 )
  {
    v29 = a4;
  }
  v16 = WaitForSynchronizationObjectFromGpu(
          DWORD1(Destination[0]),
          ObjectHandleArray,
          v29,
          *(unsigned __int64 *)&Destination[1],
          Destination[0],
          v14,
          a2,
          0,
          v6,
          a5,
          0);
  if ( v16 < 0 )
  {
    if ( P != v38 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v39 = 0;
    goto LABEL_7;
  }
  if ( P != v38 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v39 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v32);
  }
  return 0LL;
}

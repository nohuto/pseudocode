/*
 * XREFs of ?DxgkSignalSynchronizationObjectFromGpu2Impl@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2@@PEAX@Z
 * Callers:
 *     DxgkSignalSynchronizationObjectFromGpu2
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$0BA@@@QEAAPEAII@Z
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

__int64 __fastcall DxgkSignalSynchronizationObjectFromGpu2Impl(
        struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2 *Source,
        void *a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *v9; // rdi
  __int64 CurrentProcess; // rax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  PVOID Elements; // rax
  volatile void *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  PVOID v24; // rax
  volatile void *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // [rsp+50h] [rbp-108h] BYREF
  __int64 v31; // [rsp+58h] [rbp-100h]
  char v32; // [rsp+60h] [rbp-F8h]
  struct DXGPROCESS *v33; // [rsp+68h] [rbp-F0h]
  volatile void *Destination[12]; // [rsp+70h] [rbp-E8h] BYREF
  PVOID v35; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE v36[16]; // [rsp+D8h] [rbp-80h] BYREF
  unsigned int v37; // [rsp+E8h] [rbp-70h]
  PVOID P; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v39[64]; // [rsp+F8h] [rbp-60h] BYREF
  unsigned int v40; // [rsp+138h] [rbp-20h]

  v30 = -1;
  v31 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 2191;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2191);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 2191);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v9 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v11 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1206;
    v14 = PsGetCurrentProcess(v13, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v14,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v30);
      }
    }
    return (unsigned int)v11;
  }
  v33 = Current;
  v35 = 0LL;
  v37 = 0;
  P = 0LL;
  v40 = 0;
  memset(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Source, 0x60uLL);
  if ( LODWORD(Destination[0]) )
  {
    Elements = PagedPoolZeroedArray<unsigned int,4>::AllocateElements((__int64)&v35, (unsigned int)Destination[0]);
    v19 = Elements;
    if ( !Elements )
    {
      if ( P != v39 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v40 = 0;
      if ( v35 != v36 && v35 )
      {
        ExFreePoolWithTag(v35, 0);
      }
      v35 = 0LL;
      v37 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v30);
      }
      return 3221225495LL;
    }
    RtlCopyFromUser(Elements, Destination[1], 4LL * v37);
    Destination[1] = v19;
  }
  if ( HIDWORD(Destination[2]) )
  {
    v24 = PagedPoolZeroedArray<unsigned int,16>::AllocateElements((__int64)&P, HIDWORD(Destination[2]));
    v25 = v24;
    if ( v24 )
    {
      RtlCopyFromUser(v24, Destination[3], 4LL * v40);
      Destination[3] = v25;
      v11 = SignalSynchronizationObjectInternal(
              (unsigned int)Destination[0],
              (unsigned int *)Destination[1],
              (unsigned int)Destination[2],
              HIDWORD(Destination[2]),
              (unsigned int *)v25,
              Destination[4],
              (unsigned __int64)Destination[4],
              (void **)&Destination[4],
              v9,
              1);
      if ( v11 < 0 )
      {
        if ( P != v39 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v40 = 0;
        if ( v35 != v36 && v35 )
        {
          ExFreePoolWithTag(v35, 0);
        }
        v35 = 0LL;
        v37 = 0;
        goto LABEL_7;
      }
      if ( P != v39 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v40 = 0;
      if ( v35 != v36 && v35 )
      {
        ExFreePoolWithTag(v35, 0);
      }
      v35 = 0LL;
      v37 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v30);
      }
      return 0LL;
    }
    else
    {
      if ( P != v39 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v40 = 0;
      if ( v35 != v36 && v35 )
      {
        ExFreePoolWithTag(v35, 0);
      }
      v35 = 0LL;
      v37 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v30);
      }
      return 3221225495LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1237;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"There should be at least one broadcast context passed to signal.",
      1237LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v39 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v40 = 0;
    if ( v35 != v36 && v35 )
    {
      ExFreePoolWithTag(v35, 0);
    }
    v35 = 0LL;
    v37 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v30);
    }
    return -1073741811LL;
  }
}

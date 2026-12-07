/*
 * XREFs of DxgkCreateHwQueueInternal
 * Callers:
 *     ?VmBusCreateHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateHwQueue
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$0BA@@@QEAAPEAEI@Z
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkCreateHwQueueInternal(struct _D3DKMT_CREATEHWQUEUE *a1, char a2, __int64 a3)
{
  struct _D3DKMT_CREATEHWQUEUE *v4; // r14
  __int64 v5; // rcx
  PVOID pPrivateDriverData; // r15
  UINT *p_PrivateDriverDataSize; // r12
  __int64 v8; // rdx
  PVOID v9; // rax
  size_t PrivateDriverDataSize; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct DXGPROCESS *Current; // r8
  struct _D3DDDI_CREATEHWQUEUEFLAGS::$A253BDBBB239395E9D9C573E92799421::$8C19F7357F70E64AC3CA26DE294FEA6E Value; // ecx
  DXGCONTEXT *v20; // r13
  struct DXGDEVICE *v21; // rbx
  __int64 v22; // r9
  int v23; // ebx
  struct DXGHWQUEUE *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 CurrentProcess; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v34; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-198h]
  char v36; // [rsp+68h] [rbp-190h]
  struct DXGCONTEXT *v37; // [rsp+70h] [rbp-188h] BYREF
  struct _D3DKMT_CREATEHWQUEUE *v38; // [rsp+78h] [rbp-180h]
  PVOID v39; // [rsp+80h] [rbp-178h]
  struct DXGHWQUEUE *v40; // [rsp+88h] [rbp-170h] BYREF
  _BYTE v41[16]; // [rsp+90h] [rbp-168h] BYREF
  volatile void *v42; // [rsp+A0h] [rbp-158h]
  _BYTE v43[16]; // [rsp+A8h] [rbp-150h] BYREF
  _OWORD Destination[3]; // [rsp+B8h] [rbp-140h] BYREF
  PVOID P; // [rsp+E8h] [rbp-110h] BYREF
  _BYTE v46[16]; // [rsp+F0h] [rbp-108h] BYREF
  int v47; // [rsp+100h] [rbp-F8h]
  _BYTE v48[160]; // [rsp+110h] [rbp-E8h] BYREF

  v4 = a1;
  v42 = a1;
  v34 = -1;
  v35 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2153;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2153);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 2153);
  memset(Destination, 0, sizeof(Destination));
  v38 = 0LL;
  P = 0LL;
  v47 = 0;
  pPrivateDriverData = 0LL;
  v39 = 0LL;
  if ( a2 )
  {
    RtlCopyFromUser(Destination, v4, 0x30uLL);
    v4 = (struct _D3DKMT_CREATEHWQUEUE *)Destination;
  }
  v38 = v4;
  p_PrivateDriverDataSize = &v4->PrivateDriverDataSize;
  if ( !v4->pPrivateDriverData )
  {
    if ( !*p_PrivateDriverDataSize )
    {
      goto LABEL_9;
    }
LABEL_13:
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1391;
    if ( P != v46 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v47 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v34);
    }
    return 3221225485LL;
  }
  if ( !*p_PrivateDriverDataSize )
  {
    goto LABEL_13;
  }
LABEL_9:
  v8 = *p_PrivateDriverDataSize;
  if ( !(_DWORD)v8 )
  {
    goto LABEL_30;
  }
  if ( !a2 )
  {
    pPrivateDriverData = v4->pPrivateDriverData;
    v39 = pPrivateDriverData;
LABEL_30:
    Current = DXGPROCESS::GetCurrent(v5, v8);
    if ( !Current )
    {
      CurrentProcess = PsGetCurrentProcess(v17, v16);
      WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
      WdLogGlobalForLineNumber = 1435;
      v32 = PsGetCurrentProcess(v31, v30);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"unexpected process 0x%I64x, returning 0x%I64x",
        v32,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_50;
    }
    Value = (struct _D3DDDI_CREATEHWQUEUEFLAGS::$A253BDBBB239395E9D9C573E92799421::$8C19F7357F70E64AC3CA26DE294FEA6E)v4->Flags.Value;
    if ( (*(_BYTE *)&Value & 8) != 0 && !g_OSTestSigningEnabled )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1442;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NoKmdAccess can be used only with testsigning",
        1442LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_50:
      if ( P != v46 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v47 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v34);
      }
      return 3221225485LL;
    }
    if ( (*(_BYTE *)&Value & 0x10) == 0 )
    {
      v37 = 0LL;
      DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v41, v4->hHwContext, Current, &v37, 0, 1);
      v20 = v37;
      if ( v37 )
      {
        if ( (*((_DWORD *)v37 + 98) & 0x10) != 0 )
        {
          v21 = (struct DXGDEVICE *)*((_QWORD *)v37 + 2);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v43, v21);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v48, (__int64)v21, 0, v22, 0);
          v23 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v48, 0LL);
          if ( v23 >= 0 )
          {
            v40 = 0LL;
            v23 = DXGCONTEXT::CreateHwQueue(v20, v4, pPrivateDriverData, &v40);
            if ( v23 >= 0 )
            {
              v24 = v40;
              if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v40 + 2) + 16LL) + 16LL) + 16LL) + 209LL) )
              {
                v4->hHwQueueProgressFence = *(_DWORD *)(*((_QWORD *)v40 + 7) + 40LL);
                v4->HwQueueProgressFenceCPUVirtualAddress = *(void **)(*((_QWORD *)v24 + 7) + 56LL);
                v4->HwQueueProgressFenceGPUVirtualAddress = *(_QWORD *)(*((_QWORD *)v24 + 7) + 48LL);
              }
              v4->hHwQueue = *((_DWORD *)v24 + 6);
              if ( a2 )
              {
                RtlCopyToUser(v42, v4, 0x30uLL);
                if ( *p_PrivateDriverDataSize )
                {
                  RtlCopyToUser(v4->pPrivateDriverData, pPrivateDriverData, *p_PrivateDriverDataSize);
                }
              }
            }
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v43);
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v41);
          goto LABEL_43;
        }
        WdLogSingleEntry1(2LL, v4->hHwContext);
        WdLogGlobalForLineNumber = 1468;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot create HW queue on context (0x%x) that doesn't support hardware queues.",
          v4->hHwContext,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        WdLogSingleEntry2(2LL, v4->hHwContext, -1073741811LL);
        WdLogGlobalForLineNumber = 1460;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid hHwContext (0x%I64x) specified, returning 0x%I64x",
          v4->hHwContext,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
      }
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v41);
      goto LABEL_50;
    }
    v23 = -1073741637;
    WdLogSingleEntry1(2LL, -1073741637LL);
    WdLogGlobalForLineNumber = 1449;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"UserModeSubmission flag is deprecated, cannot create user mode submission HWQueue using DxgkCreateHwQueue. Returning 0x%I64x.",
      -1073741637LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_43:
    if ( P != v46 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v47 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v34);
      }
    }
    return (unsigned int)v23;
  }
  v9 = PagedPoolZeroedArray<unsigned char,16>::AllocateElements(&P, v8);
  PrivateDriverDataSize = v4->PrivateDriverDataSize;
  if ( v9 )
  {
    RtlCopyFromUser(P, v4->pPrivateDriverData, PrivateDriverDataSize);
    pPrivateDriverData = P;
    v39 = P;
    goto LABEL_30;
  }
  WdLogSingleEntry3(3LL, v4->hHwContext, PrivateDriverDataSize, -1073741801LL);
  WdLogGlobalForLineNumber = 1405;
  if ( P != v46 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v47 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v34);
  }
  return 3221225495LL;
}

/*
 * XREFs of ?DxgkQueryClockCalibrationInternal@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@PEAVDXGADAPTER@@@Z
 * Callers:
 *     ?VmBusQueryClockCalibration@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkQueryClockCalibration
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DdiCalibrateGpuClock@ADAPTER_RENDER@@QEAAJIIPEAU_DXGK_GPUCLOCKDATA@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendQueryClockCalibration@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkQueryClockCalibrationInternal(
        struct DXGPROCESS *a1,
        struct _D3DKMT_QUERYCLOCKCALIBRATION *a2,
        struct DXGADAPTER *a3)
{
  __int64 v6; // rax
  DXGADAPTER *v7; // rcx
  DXGADAPTER *v8; // rsi
  struct DXGADAPTER *v9; // rdi
  DXGADAPTER *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  __int64 PhysicalAdapterIndex; // rax
  __int64 NodeOrdinal; // rdx
  ADAPTER_RENDER *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  int ClockCalibration; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  volatile signed __int64 *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  int IndirectDisplayPairedAdapter; // eax
  __int64 v30; // r15
  __int64 hAdapter; // [rsp+28h] [rbp-D8h]
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  char v34; // [rsp+60h] [rbp-A0h]
  struct DXGADAPTER *v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h]
  _BYTE v37[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v38[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v39[16]; // [rsp+98h] [rbp-68h] BYREF
  DXGADAPTER *v40; // [rsp+A8h] [rbp-58h]
  _BYTE v41[16]; // [rsp+D8h] [rbp-28h] BYREF
  DXGADAPTER *v42; // [rsp+E8h] [rbp-18h]
  char v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]

  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2125;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2125);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2125);
  if ( !a3 )
  {
    WdLogSingleEntry2(2LL, (__int64)a1, a2->hAdapter);
    hAdapter = a2->hAdapter;
    WdLogGlobalForLineNumber = 10497;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)a1,
      hAdapter,
      0LL,
      0LL,
      0LL);
LABEL_60:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v32);
    }
    return -1073741811LL;
  }
  v6 = *((_QWORD *)a3 + 404);
  v7 = 0LL;
  v35 = 0LL;
  v8 = 0LL;
  if ( v6 )
  {
    if ( !*(_DWORD *)(v6 + 96) )
    {
      v13 = -1073741811;
      WdLogSingleEntry2(2LL, 0LL, -1073741811LL);
      WdLogGlobalForLineNumber = 8839;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        0LL,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      if ( v35 )
      {
        DXGADAPTER::ReleaseReference(v35);
      }
      v35 = 0LL;
      goto LABEL_36;
    }
    v8 = a3;
    _InterlockedIncrement64((volatile signed __int64 *)a3 + 3);
    v7 = v35;
  }
  if ( !*((_QWORD *)a3 + 405) )
  {
    if ( (*((_DWORD *)a3 + 111) & 0x100) != 0 )
    {
      IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(a3, 0, &v35);
      v30 = IndirectDisplayPairedAdapter;
      if ( IndirectDisplayPairedAdapter >= 0 )
      {
        goto LABEL_13;
      }
      WdLogSingleEntry2(2LL, (__int64)a3, IndirectDisplayPairedAdapter);
      WdLogGlobalForLineNumber = 8881;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
        (__int64)a3,
        v30,
        0LL,
        0LL,
        0LL);
      if ( v35 )
      {
        DXGADAPTER::ReleaseReference(v35);
      }
      v35 = 0LL;
      if ( v8 )
      {
        DXGADAPTER::ReleaseReference(v8);
      }
      v13 = v30;
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v37);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v37);
      v26 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
      if ( v35 )
      {
        DXGADAPTER::ReleaseReference(v35);
      }
      v35 = (struct DXGADAPTER *)v26;
      if ( v26 )
      {
        _InterlockedIncrement64(v26 + 3);
        v36 = -1LL;
        if ( v35 )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v37);
          goto LABEL_13;
        }
      }
      v13 = -1073741637;
      WdLogSingleEntry2(2LL, (__int64)a3, -1073741637LL);
      WdLogGlobalForLineNumber = 8895;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
        (__int64)a3,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v37);
      if ( v35 )
      {
        DXGADAPTER::ReleaseReference(v35);
      }
      v35 = 0LL;
      if ( v8 )
      {
        DXGADAPTER::ReleaseReference(v8);
      }
    }
LABEL_36:
    WdLogSingleEntry1(3LL, (__int64)a3);
    WdLogGlobalForLineNumber = 10508;
    goto LABEL_41;
  }
  if ( v7 )
  {
    DXGADAPTER::ReleaseReference(v7);
  }
  v35 = a3;
  _InterlockedIncrement64((volatile signed __int64 *)a3 + 3);
  v36 = -1LL;
LABEL_13:
  v9 = v35;
  v35 = 0LL;
  if ( v8 )
  {
    DXGADAPTER::ReleaseReference(v8);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v38, v9, 0LL);
  if ( v43 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v41, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  v10 = v42;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v42 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v42 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, (const EVENT_DESCRIPTOR *)"g", v12, 72);
      }
      KeWaitForSingleObject((char *)v42 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v42, 0LL);
    v10 = v42;
  }
  v44 = 0LL;
  v43 = 1;
  if ( *((_DWORD *)v10 + 50) == 1 )
  {
    if ( v40 == v42 || (COREACCESS::AcquireShared((COREACCESS *)v39, 0LL), *((_DWORD *)v40 + 50) == 1) )
    {
      v38[1] = 1;
      v13 = 0;
      goto LABEL_23;
    }
    COREACCESS::Release((COREACCESS *)v39);
  }
  COREACCESS::Release((COREACCESS *)v41);
  v13 = -1073741130;
LABEL_23:
  DXGADAPTER::ReleaseReference(v9);
  if ( v13 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v9);
    WdLogGlobalForLineNumber = 10525;
    goto LABEL_40;
  }
  PhysicalAdapterIndex = a2->PhysicalAdapterIndex;
  if ( (unsigned int)PhysicalAdapterIndex >= *((_DWORD *)v9 + 74) )
  {
    WdLogSingleEntry1(3LL, a2->PhysicalAdapterIndex);
    WdLogGlobalForLineNumber = 10531;
    goto LABEL_59;
  }
  NodeOrdinal = a2->NodeOrdinal;
  if ( (unsigned int)NodeOrdinal >= *(unsigned __int16 *)(352 * PhysicalAdapterIndex + *((_QWORD *)v9 + 388)) )
  {
    WdLogSingleEntry1(3LL, NodeOrdinal);
    WdLogGlobalForLineNumber = 10537;
LABEL_59:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
    goto LABEL_60;
  }
  *(_OWORD *)&a2->ClockData.GpuFrequency = 0LL;
  *(_OWORD *)((char *)&a2->ClockData.GpuClockCounter + 4) = 0LL;
  if ( *((_BYTE *)v9 + 209) )
  {
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) < 0x15u )
    {
      v13 = -1073741822;
      goto LABEL_39;
    }
    ClockCalibration = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryClockCalibration(
                         (struct DXGADAPTER *)((char *)v9 + 4776),
                         a1,
                         a2);
  }
  else
  {
    v16 = (ADAPTER_RENDER *)*((_QWORD *)v9 + 405);
    v17 = *((_QWORD *)v16 + 2);
    if ( !*(_QWORD *)(v17 + 912) || *(int *)(v17 + 2848) < 0x2000 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10561;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Clock calibration cannot be queried if the driver does nto support it.",
        10561LL,
        0LL,
        0LL,
        0LL,
        0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v32);
        }
      }
      return 3221225473LL;
    }
    ClockCalibration = ADAPTER_RENDER::DdiCalibrateGpuClock(
                         v16,
                         a2->NodeOrdinal,
                         a2->PhysicalAdapterIndex,
                         &a2->ClockData);
  }
  v13 = ClockCalibration;
  if ( ClockCalibration < 0 )
  {
LABEL_39:
    WdLogSingleEntry3(3LL, v13, a2->NodeOrdinal, a2->PhysicalAdapterIndex);
    WdLogGlobalForLineNumber = 10578;
LABEL_40:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
LABEL_41:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v32);
    }
    return (unsigned int)v13;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v32);
  }
  return 0LL;
}

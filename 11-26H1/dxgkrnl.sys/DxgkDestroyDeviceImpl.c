/*
 * XREFs of ?DxgkDestroyDeviceImpl@@YAJPEBU_D3DKMT_DESTROYDEVICE@@E@Z
 * Callers:
 *     ?VmBusDestroyDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyDevice
 *     DxgkDestroyDeviceInternal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyAllContexts@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllDeviceSyncObjects@DXGDEVICE@@QEAAXXZ
 *     ?DestroyAllPagingQueues@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllTrackedWorkloads@DXGDEVICE@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsEmulatedVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkDestroyDeviceImpl(const struct _D3DKMT_DESTROYDEVICE *a1, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r15
  unsigned int ULongFromUser; // esi
  unsigned int v11; // r14d
  unsigned int v12; // r12d
  unsigned int v13; // edx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rdx
  unsigned int v18; // ecx
  __int64 v19; // r9
  const char *v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  bool v28; // zf
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // [rsp+50h] [rbp-148h] BYREF
  __int64 v32; // [rsp+58h] [rbp-140h]
  char v33; // [rsp+60h] [rbp-138h]
  _BYTE v34[8]; // [rsp+68h] [rbp-130h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v35; // [rsp+70h] [rbp-128h] BYREF
  unsigned int v36; // [rsp+78h] [rbp-120h]
  _BYTE v37[24]; // [rsp+80h] [rbp-118h] BYREF
  _BYTE v38[24]; // [rsp+98h] [rbp-100h] BYREF
  GUID ActivityId; // [rsp+B0h] [rbp-E8h] BYREF
  _BYTE v40[160]; // [rsp+C0h] [rbp-D8h] BYREF

  v34[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 50LL, 0LL, (__int64)&v35, (__int64)v34);
  v6 = v35;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 2010;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 2010);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 2010);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  if ( Current )
  {
    if ( a2 )
    {
      ULongFromUser = RtlReadULongFromUser(&a1->hDevice);
    }
    else
    {
      ULongFromUser = a1->hDevice;
    }
    v36 = ULongFromUser;
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v37,
      (struct _KTHREAD **)Current);
    v11 = (ULongFromUser >> 6) & 0xFFFFFF;
    v12 = ULongFromUser >> 30;
    if ( v11 < *((_DWORD *)Current + 74)
      && (v13 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v11 + 8), v12 == ((v13 >> 5) & 3))
      && (v13 & 0x2000) == 0
      && (v13 & 0x1F) != 0 )
    {
      v15 = *((_QWORD *)Current + 35);
      if ( (*(_BYTE *)(v15 + 16LL * v11 + 8) & 0x1F) == 3 )
      {
        v16 = *(_QWORD *)(v15 + 16LL * v11);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        v16 = 0LL;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v16 = 0LL;
    }
    if ( v16 )
    {
      if ( v11 < *((_DWORD *)Current + 74) )
      {
        v17 = *((_QWORD *)Current + 35);
        v18 = *(_DWORD *)(v17 + 16LL * v11 + 8);
        if ( v12 == ((v18 >> 5) & 3) && (v18 & 0x2000) == 0 && (v18 & 0x1F) != 0 )
        {
          *(_DWORD *)(v17 + 16LL * v11 + 8) = v18 | 0x2000;
        }
      }
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v37);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)&ActivityId,
        (struct DXGDEVICE *)v16);
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v38,
        (struct _KTHREAD **)(v16 + 144));
      DXGDEVICE::DestroyAllContexts((DXGDEVICE *)v16, (struct DXGDEVICEACCESSLOCKEXCLUSIVE *)&ActivityId);
      DXGDEVICE::DestroyAllPagingQueues((DXGDEVICE *)v16, (struct DXGDEVICEACCESSLOCKEXCLUSIVE *)&ActivityId);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v40, v16, 2, v19, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v40, v20);
      DXGDEVICE::DestroyAllDeviceSyncObjects((DXGDEVICE *)v16);
      DXGDEVICE::DestroyAllTrackedWorkloads((DXGDEVICE *)v16);
      v21 = *(_QWORD *)(v16 + 1896);
      if ( v21 )
      {
        if ( !*(_QWORD *)(v21 + 3232) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2450;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter->IsDisplayAdapter()",
            2450LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v21 + 3232), (const struct DXGDEVICE *)v16)
          || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(
               *(ADAPTER_DISPLAY **)(v21 + 3232),
               (const struct DXGDEVICE *)v16) )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v40);
          DxgkReleaseVidPnSourceOwnerAndRestartCdds((struct DXGDEVICE *)v16, v6, 1);
        }
      }
      else
      {
        v25 = *(_DWORD *)(v16 + 1908);
        if ( v25 )
        {
          WdLogSingleEntry2(2LL, v16, v25);
          WdLogGlobalForLineNumber = 2475;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%I64x is being destroyed but VidPnOwnershipCount = 0x%I64x",
            v16,
            *(unsigned int *)(v16 + 1908),
            0LL,
            0LL,
            0LL);
        }
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v40);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v38);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&ActivityId);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v16 + 16), (struct DXGDEVICE *)v16);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v31);
      }
      if ( v34[0] )
      {
        DisplayScenarioContextDissociate((__int64)&v35);
      }
      return 0LL;
    }
    WdLogSingleEntry2(2LL, ULongFromUser, -1073741811LL);
    WdLogGlobalForLineNumber = 2405;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      ULongFromUser,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v37);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v31);
    }
    v28 = v34[0] == 0;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2366;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v31);
    }
    v28 = v34[0] == 0;
  }
  if ( !v28 )
  {
    DisplayScenarioContextDissociate((__int64)&v35);
  }
  return 3221225485LL;
}

/*
 * XREFs of ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 * Callers:
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireDeviceLockForAllDevices@DXGPROCESS@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 *     ?DxgkCddSubmitPresentHistory@@YAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEBD@Z
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?DxgkpCddSyncGPUAccess@@YAJPEAVDXGPROCESS@@IH@Z
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?WaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAX@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     DxgkLock
 *     DxgkLock2
 *     DxgkMapGpuVirtualAddress
 *     DxgkOfferAllocations
 *     DxgkPresent
 *     DxgkSubmitCommandToHwQueueInternal
 *     DxgkUnlock2
 * Callees:
 *     ?AddWakeUpCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DpiRequestDevicePowerState
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::TryWakeUpFromD3State(DXGADAPTER *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // r9d
  __int64 v5; // rdx
  unsigned __int8 v6; // di
  __int64 v8; // rcx
  __int64 v9; // r8
  DXGGLOBAL *Global; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r9d
  int v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h]
  char v19; // [rsp+30h] [rbp-18h]

  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)this + 13, 0) )
  {
    if ( bTracingEnabled )
    {
      v4 = *((_DWORD *)this + 32);
      if ( v4 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v2, (const EVENT_DESCRIPTOR *)"g", v3, v4);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 13, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)this + 30);
  if ( *((_DWORD *)this + 40) == 1 )
  {
    v17 = -1;
    v18 = 0LL;
    if ( (qword_1401684C0 & 2) != 0 )
    {
      v19 = 1;
      v17 = 8013;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 8013);
      }
    }
    else
    {
      v19 = 0;
    }
    DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 8013);
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)this + 9, 0) )
    {
      if ( bTracingEnabled )
      {
        v16 = *((_DWORD *)this + 24);
        if ( v16 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v8, (const EVENT_DESCRIPTOR *)"g", v9, v16);
        }
      }
      ExAcquirePushLockSharedEx((PULONG_PTR)this + 9, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)this + 22);
    if ( *((_DWORD *)this + 50) == 1 )
    {
      Global = DXGGLOBAL::GetGlobal();
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v12, v11);
      DXGGLOBAL::AddWakeUpCoreDripsBlockerTracking(Global, *((_QWORD *)this + 29), CurrentProcess);
      DpiRequestDevicePowerState(*((_QWORD *)this + 27), 1, 0);
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 22);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 9, 0);
    KeLeaveCriticalRegion();
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v17);
    }
    v6 = 1;
  }
  else
  {
    v5 = *((_QWORD *)this + 27);
    v6 = 0;
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 64) + 4232LL));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 30);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 13, 0);
  KeLeaveCriticalRegion();
  return v6;
}

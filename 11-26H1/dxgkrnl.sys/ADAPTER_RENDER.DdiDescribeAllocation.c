/*
 * XREFs of ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 * Callers:
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAVDXGHWQUEUE@@UtagRECT@@2IPEBU3@PEAVCOREDEVICEACCESS@@@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DisplayOnlyPresent@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGALLOCATION@@IPEAU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetAllocationSize@@YAJPEAVDXGDEVICE@@IPEAUtagRECT@@@Z
 *     ?IsYUVAllocation@@YAHPEAXPEAVADAPTER_RENDER@@@Z
 *     ?LogCheckMutiplaneOverlaySupport@@YAXJHIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_RENDER@@@Z
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 *     ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetPresentDodArg@PRESENTDODARG@@QEAAJPEAVDXGCONTEXT@@IPEAVDXGALLOCATION@@KEPEBUtagRECT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 *     ?UpdateOneCddPrimaryPrivateDriverData@ADAPTER_DISPLAY@@QEAAXIPEAVDXGADAPTER@@@Z
 *     ?VmBusCreateAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSendDuplicateHandle@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEBU_DXGSHAREDALLOCOBJECT@@IPEAXKPEAUDXGKVMB_GUEST_TRANSACTION@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiDescribeAllocation(
        ADAPTER_RENDER *this,
        struct _DXGKARG_DESCRIBEALLOCATION *a2,
        __int64 a3)
{
  int v3; // r15d
  __int64 v6; // rdx
  _OWORD *hAllocation; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rdi
  struct DXGPROCESS *v11; // rbx
  DXGPUSHLOCK *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  KIRQL CurrentIrql; // al
  __int64 v17; // r12
  struct DXGTHREAD *v18; // rdi
  __int64 v19; // r13
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  KIRQL v23; // al
  _QWORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // [rsp+50h] [rbp-A8h]
  int v37; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-98h]
  char v39; // [rsp+68h] [rbp-90h]
  struct DXGTHREAD *DxgThread; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v41[8]; // [rsp+78h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-78h] BYREF

  v3 = 0;
  v37 = -1;
  v38 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v39 = 1;
    v37 = 5003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5003);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v37, 5003);
  hAllocation = a2->hAllocation;
  if ( a2->hAllocation )
  {
    if ( !*(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
    {
      CurrentProcess = PsGetCurrentProcess(hAllocation, v6);
      ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
      v10 = (struct DXGPROCESS *)ProcessDxgProcess;
      if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
      {
        Current = DXGTHREAD::GetCurrent();
        if ( Current )
        {
          v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
          if ( v11 )
          {
            goto LABEL_10;
          }
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
          v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
          if ( v11 )
          {
            goto LABEL_10;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 3131;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to find DXGPROCESS",
            3131LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      v11 = v10;
LABEL_10:
      v36 = 0;
      v12 = (struct DXGPROCESS *)((char *)v11 + 152);
      if ( !v11 )
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        v13 = (__int64)v11 + 160;
        if ( !v11 )
        {
          v13 = 8LL;
        }
        if ( *(struct _KTHREAD **)v13 == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1510;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
            1510LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      if ( v11 )
      {
        KeEnterCriticalRegion();
        if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v12, 0) )
        {
          DXGPUSHLOCK::LogEvent(v12, v14, v15);
          ExAcquirePushLockExclusiveEx((PULONG_PTR)v12, 0);
        }
        *((_QWORD *)v11 + 20) = KeGetCurrentThread();
        v36 = 2;
      }
      DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
      CurrentIrql = KeGetCurrentIrql();
      v17 = CurrentIrql;
      v18 = 0LL;
      if ( CurrentIrql < 2u )
      {
        DxgThread = 0LL;
        if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0 )
        {
          v18 = DxgThread;
          if ( DxgThread || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v18 = DxgThread) != 0LL) )
          {
            v3 = *((_DWORD *)v18 + 12);
          }
        }
      }
      DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
        (DXGVALIDATIONPROCESSATTACH *)v41,
        *((struct DXGADAPTER **)this + 2));
      v19 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_DESCRIBEALLOCATION *))(*((_QWORD *)this + 2) + 488LL))(
              *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
              a2);
      if ( v41[0] )
      {
        KeUnstackDetachProcess(&ApcState);
      }
      if ( (_BYTE)v17 != KeGetCurrentIrql() )
      {
        v23 = KeGetCurrentIrql();
        WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v17, v23);
        WdLogGlobalForLineNumber = 345;
      }
      if ( v18 )
      {
        v21 = *((int *)v18 + 12);
        if ( (_DWORD)v21 != v3 )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v18 + 12), v3, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
      v24 = (_QWORD *)WdLogNewEntry5_WdTrace(v21, v20, v22);
      v24[3] = v19;
      v24[4] = a2->hAllocation;
      v24[5] = a2->Width;
      v24[6] = a2->Height;
      v24[7] = a2->Format;
      WdLogGlobalForLineNumber = 352;
      if ( (_DWORD)v19 )
      {
        WdLogSingleEntry1(2LL, v19);
        WdLogGlobalForLineNumber = 354;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v19,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
      if ( v36 == 2 )
      {
        v25 = (__int64)v11 + 160;
        if ( !v11 )
        {
          v25 = 8LL;
        }
        *(_QWORD *)v25 = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v12, 0);
        KeLeaveCriticalRegion();
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
      if ( v39 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v37);
        }
      }
      return (unsigned int)v19;
    }
    *(_OWORD *)&a2->hAllocation = hAllocation[4];
    *(_OWORD *)&a2->Format = hAllocation[5];
    *(_OWORD *)&a2->RefreshRate.Denominator = hAllocation[6];
    a2->Rotation = -1;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v37);
    }
    return 0LL;
  }
  else
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v37);
    }
    return 3221225485LL;
  }
}

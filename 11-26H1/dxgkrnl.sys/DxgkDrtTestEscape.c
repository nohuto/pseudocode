/*
 * XREFs of ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGALLOCATION@@$0CA@@@QEAAPEAPEAVDXGALLOCATION@@I@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DdiCollectDiagnosticInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DdiGetDisplayStateIntrusive@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETDISPLAYSTATE_INTRUSIVE@@@Z
 *     ?DisableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?DrtTestSignalEventCb@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?DrtTestUpdateRegistryForNewOverride@@YAJU_LUID@@IH@Z
 *     ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 *     ?DxgFreeDiagnosticInfoArgs@@YAXPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgkGetMonitorDeviceObject@@YAJPEBU_LUID@@IPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?DxgkpSendTestVmBusCommand@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_VMBUS_COMMAND@@@Z
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?DxgkRequestDisplayPrivateTest@@YAJW4DisplayPrivateTest_RequestType@@IPEAX@Z
 *     ?DxgkUnreferenceAllocationList@@YAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?EnableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?ExtendExistingHPDPeriod@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_EXTENSION@@U_LUID@@@Z
 *     ?ForceGpupTdr@@YAJPEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?ForcePState@DXGADAPTER@@QEAAXW4_D3DKMT_DRT_FORCE_PSTATE_BEHAVIOR@@II@Z
 *     ?ForcePStateAcrossNodes@DXGADAPTER@@QEAAXI@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetContexts@DXGDEVICE@@QEAAXPEAIQEAI@Z
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHeadIterator@?$DXGNODELIST@VDXGCONTEXT@@VDXGHWQUEUE@@@@QEAA?AVITERATOR@1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDisplayDiagnosticsInterfaceSupported@ADAPTER_DISPLAY@@QEAA_NXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsEnabled@RAPID_HPD_MANAGER@@QEAA_NXZ
 *     ?IsFeatureEnabled@DXGADAPTER@@QEAA?AU_DXGK_ISFEATUREENABLED_RESULT@@W4_DXGK_FEATURE_ID@@@Z
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?MonitorDRTTest@@YAJPEAXPEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?QueryFeatureInterface@DXGADAPTER@@QEAAJW4_DXGK_FEATURE_ID@@GGPEAX@Z
 *     ?QueryPStateEngineData@DXGADAPTER@@QEAAXIPEAU_DXGK_POWER_P_COMPONENT@@PEAI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?ReportAdapterPowerOnEvent@RAPID_HPD_MANAGER_2@@QEAAEU_LUID@@@Z
 *     ?ReportMonitorPowerEvent@RAPID_HPD_MANAGER_2@@QEAAE_N0@Z
 *     ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 *     ?SetTestControl@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TEST_OVERRIDE@@@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmQueryAllocationSizeInSystemMemory@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_N@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiDrtClearInternalPanelInfoCacheMux
 *     DpiDrtGetInternalPanelInfoCacheMux
 *     DpiDrtSetInternalPanelInfoCacheMux
 *     DpiDrtToggleMux
 *     DxgkHandleThermalCoolingDrtEscape
 *     DxgkIsConsoleSessionDispBrokerEnabled
 *     DxgkIsCurrentSessionRemote
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     DxgkPowerOnOffMonitor
 *     DxgkSetIndirectDisplayRenderAdapterByHandle
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline
 *     Feature_FixCleanCCDDataBaseRace__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DxgkDrtTestEscape(struct DXGADAPTER *a1, struct _D3DKMT_DRT_ESCAPE_HEAD *a2, DXGADAPTER **this)
{
  __int64 AllocationSizeInSystemMemory; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *Current; // r15
  int v13; // esi
  unsigned int v14; // edi
  int v15; // esi
  int HostProcess; // eax
  int StandardAllocation; // esi
  __int64 v18; // rax
  const wchar_t *v19; // r9
  GUID *v20; // r12
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v26; // rcx
  int MonitorDeviceObject; // eax
  struct DXGPROCESS *v28; // rax
  struct DXGPROCESS *v29; // r15
  __int64 v30; // rax
  const wchar_t *v31; // r9
  unsigned __int64 *v32; // r13
  DXGDEVICE *v33; // rdi
  unsigned int v34; // edx
  unsigned int v35; // r8d
  int v36; // edx
  __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned int v39; // r8d
  __int64 v40; // rdx
  __int64 v41; // r9
  __int64 v42; // r10
  _OWORD *v43; // rax
  _OWORD *v44; // rcx
  __int64 v45; // r11
  struct DXGPROCESS *v46; // rax
  DXGPROCESS *v47; // r13
  _QWORD *v48; // r12
  __int64 v49; // rax
  const wchar_t *v50; // r9
  PVOID *v51; // rcx
  __int64 v52; // rax
  int v53; // esi
  int v54; // edi
  int v55; // eax
  __int64 v56; // r9
  _IO_STATUS_BLOCK *p_IoStatusBlock; // rcx
  int v58; // ecx
  unsigned int v59; // r8d
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  __int64 v61; // rcx
  _EX_RUNDOWN_REF **v62; // rcx
  _EX_RUNDOWN_REF **v63; // rax
  _BYTE *v64; // rax
  int v65; // edx
  _EX_RUNDOWN_REF **ResourceSafe; // rax
  __int64 v67; // rdx
  __int64 v68; // rdx
  struct DXGPROCESS *v69; // rax
  NTSTATUS v70; // eax
  __int64 v71; // rdi
  struct DXGPROCESS *v72; // rax
  __int64 v73; // r12
  struct DXGDEVICE *v74; // r13
  __int64 v75; // r9
  _EX_RUNDOWN_REF **v76; // rax
  struct DXGCONTEXT *v77; // rdi
  __int64 v78; // rax
  const wchar_t *v79; // r9
  __int64 v80; // r10
  struct DXGPROCESS *v81; // rax
  _QWORD *v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  struct DXGPROCESS *v85; // rax
  struct CCD_BTL *v86; // rax
  struct _DEVICE_OBJECT *v87; // rdi
  int v88; // edx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  _IRP *v90; // rax
  struct DXGPROCESS *v91; // rax
  int v92; // ecx
  struct _DXGKARG_COLLECTDIAGNOSTICINFO *DiagnosticInfoArgs; // rax
  __int64 v94; // r8
  struct _DXGKARG_COLLECTDIAGNOSTICINFO *v95; // rdi
  __int64 v96; // rcx
  unsigned int MonitorHash; // eax
  __int64 v98; // r8
  int v99; // ecx
  __int64 v100; // rdx
  int v101; // edi
  struct DXGGLOBAL *v102; // r13
  RAPID_HPD_MANAGER *v103; // rsi
  __int64 v104; // rcx
  int v105; // edx
  struct DXGPROCESS *v106; // rax
  struct DXGDEVICE *v107; // rdi
  __int64 v108; // r9
  unsigned int v109; // r12d
  __int64 v110; // rax
  const wchar_t *v111; // r9
  int v112; // edi
  unsigned int v113; // edi
  __int64 v114; // rsi
  struct _D3DDDI_ALLOCATIONLIST *v115; // r13
  unsigned __int8 *v116; // rax
  struct DXGCONTEXT *v117; // r10
  bool IsDxgmms2; // r14
  struct DXGALLOCATION **v119; // rdi
  struct DXGALLOCATION **v120; // rax
  _QWORD *HeadIterator; // rax
  DXGCONTEXT *v122; // r10
  __int64 v123; // rdx
  struct DXGDEVICE *VidPnSourceOwner; // rax
  unsigned int v125; // edx
  int v126; // eax
  int v127; // eax
  __int16 v128; // di
  int v129; // eax
  unsigned int v130; // ecx
  int v131; // eax
  _LIST_ENTRY *Flink; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v134; // rdx
  __int64 v135; // rcx
  RAPID_HPD_MANAGER_2 *v136; // rdi
  char IsCurrentSessionRemote; // al
  char v138; // al
  unsigned __int8 v139[8]; // [rsp+50h] [rbp-4C8h] BYREF
  struct DXGCONTEXT *v140; // [rsp+58h] [rbp-4C0h] BYREF
  PVOID v141[2]; // [rsp+60h] [rbp-4B8h] BYREF
  PVOID Object[2]; // [rsp+70h] [rbp-4A8h] BYREF
  unsigned int v143[2]; // [rsp+80h] [rbp-498h] BYREF
  _BYTE v144[16]; // [rsp+88h] [rbp-490h] BYREF
  _KEVENT Event; // [rsp+98h] [rbp-480h] BYREF
  _IO_STATUS_BLOCK v146[2]; // [rsp+B0h] [rbp-468h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-448h] BYREF
  _BYTE v148[8]; // [rsp+E0h] [rbp-438h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v149; // [rsp+E8h] [rbp-430h]
  int v150; // [rsp+F0h] [rbp-428h]
  _BYTE v151[24]; // [rsp+F8h] [rbp-420h] BYREF
  PVOID P; // [rsp+110h] [rbp-408h] BYREF
  _BYTE v153[256]; // [rsp+118h] [rbp-400h] BYREF
  int v154; // [rsp+218h] [rbp-300h]
  unsigned __int8 v155[80]; // [rsp+220h] [rbp-2F8h] BYREF
  __int128 v156; // [rsp+270h] [rbp-2A8h]
  _BYTE v157[424]; // [rsp+280h] [rbp-298h] BYREF
  _BYTE v158[160]; // [rsp+430h] [rbp-E8h] BYREF

  AllocationSizeInSystemMemory = 0LL;
  v148[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v148, 0LL, 0x2Du, 0);
  if ( !*((_DWORD *)a2 + 2) )
  {
    if ( *((_DWORD *)a2 + 1) < 0x10u )
    {
      WdLogSingleEntry1(3LL, *((unsigned int *)a2 + 1));
      WdLogGlobalForLineNumber = 286;
      StandardAllocation = -1073741789;
      goto LABEL_466;
    }
    v9 = *((_DWORD *)a2 + 3);
    Current = DXGPROCESS::GetCurrent(v8, v7);
    if ( Current )
    {
      if ( !v9 || (v13 = 1, !DxgkpIsDrtEnabled(v11, v10)) )
      {
        v13 = 0;
      }
      *((_DWORD *)Current + 102) = (v13 << 12) | *((_DWORD *)Current + 102) & 0xFFFFEFFF;
    }
    if ( a1 && *((_BYTE *)a1 + 209) )
    {
      v14 = *((_DWORD *)a2 + 1);
      v15 = *((_DWORD *)a1 + 1216);
      HostProcess = DXGPROCESS::GetHostProcess(Current);
      StandardAllocation = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                             (struct DXGADAPTER *)((char *)a1 + 4776),
                             HostProcess,
                             v15,
                             0,
                             0,
                             D3DKMT_ESCAPE_DRT_TEST,
                             0,
                             v14,
                             (unsigned __int8 *)a2);
      if ( StandardAllocation < 0 )
      {
        WdLogSingleEntry0(2LL);
        v18 = 275LL;
        v19 = L"VmBusSendEscape D3DKMT_ESCAPE_DRT_TEST failed";
LABEL_383:
        WdLogGlobalForLineNumber = v18;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_466;
      }
      goto LABEL_466;
    }
LABEL_193:
    StandardAllocation = 0;
    goto LABEL_466;
  }
  v20 = (GUID *)v149;
  if ( !g_OSTestSigningEnabled && !DxgkpIsDrtEnabled(v8, v7) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2001;
    goto LABEL_221;
  }
  if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v8, v7) + 102) & 0x100) != 0 )
  {
    v23 = *((unsigned int *)a2 + 2);
    if ( (unsigned int)v23 > 0x31 || (v24 = 0x2000020010000LL, !_bittest64(&v24, v23)) )
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 299;
LABEL_20:
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v148);
      return -1073741811LL;
    }
  }
  StandardAllocation = 0;
  v26 = *((int *)a2 + 2);
  if ( (int)v26 <= 28 )
  {
    if ( (_DWORD)v26 == 28 )
    {
      if ( !g_OSTestSigningEnabled || *((_DWORD *)a2 + 1) < 0x10u )
      {
        goto LABEL_221;
      }
      v91 = DXGPROCESS::GetCurrent(v26, v21);
      if ( v91 )
      {
        *((_DWORD *)v91 + 102) = (*((_BYTE *)a2 + 12) != 0 ? 0x2000 : 0) | *((_DWORD *)v91 + 102) & 0xFFFFDFFF;
        goto LABEL_466;
      }
    }
    else
    {
      if ( (int)v26 <= 16 )
      {
        if ( (_DWORD)v26 != 16 )
        {
          if ( (int)v26 <= 6 )
          {
            if ( (_DWORD)v26 != 6 )
            {
              if ( (_DWORD)v26 != 1 )
              {
                if ( (_DWORD)v26 != 2 )
                {
                  switch ( (_DWORD)v26 )
                  {
                    case 3:
                      if ( DXGADAPTER::IsCoreResourceSharedOwner(this[11]) )
                      {
                        COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
                      }
                      StandardAllocation = COREADAPTERACCESS::AcquireExclusive((__int64)this, 1, 0);
                      if ( StandardAllocation >= 0 )
                      {
                        COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
                      }
                      goto LABEL_466;
                    case 4:
                      if ( *((_DWORD *)a2 + 1) >= 0x10u )
                      {
                        if ( (unsigned int)(*((_DWORD *)a2 + 3) - 1) <= 0x3FF )
                        {
                          g_HmgrTableSizeIncrement = *((_DWORD *)a2 + 3);
                          goto LABEL_466;
                        }
                        WdLogSingleEntry0(3LL);
                        WdLogGlobalForLineNumber = 384;
                      }
                      else
                      {
                        WdLogSingleEntry0(3LL);
                        WdLogGlobalForLineNumber = 375;
                      }
                      goto LABEL_221;
                    case 5:
                      if ( *((_DWORD *)a2 + 1) >= 0x14u )
                      {
                        g_DxgkDestroyAllocationFailMemoryAlloc = *((_DWORD *)a2 + 4);
                        goto LABEL_466;
                      }
                      WdLogSingleEntry0(3LL);
                      WdLogGlobalForLineNumber = 398;
                      goto LABEL_221;
                  }
LABEL_442:
                  WdLogSingleEntry1(3LL, *((int *)a2 + 2));
                  WdLogGlobalForLineNumber = 1992;
                  goto LABEL_221;
                }
LABEL_316:
                StandardAllocation = -1073741637;
                goto LABEL_466;
              }
              MonitorDeviceObject = MonitorDRTTest(a1, a2, v20);
              goto LABEL_465;
            }
            if ( *((_DWORD *)a2 + 1) < 0x114u )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 472;
              goto LABEL_221;
            }
            v28 = DXGPROCESS::GetCurrent(v26, v21);
            v29 = v28;
            if ( !v28 )
            {
              WdLogSingleEntry0(2LL);
              v30 = 480LL;
LABEL_49:
              v31 = L"Cannot get the current DXGPROCESS";
LABEL_50:
              WdLogGlobalForLineNumber = v30;
              DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v31, v30, 0LL, 0LL, 0LL, 0LL);
              goto LABEL_221;
            }
            v32 = (unsigned __int64 *)((char *)v28 + 216);
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx(v32, 0);
            *((_QWORD *)v29 + 28) = KeGetCurrentThread();
            v33 = 0LL;
            v141[0] = 0LL;
            v34 = *((_DWORD *)a2 + 3);
            if ( v34 )
            {
              DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v144, v34, v29, (struct DXGDEVICE **)v141);
              v33 = (DXGDEVICE *)v141[0];
              if ( !v141[0] )
              {
                WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
                WdLogGlobalForLineNumber = 496;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"The device handle is invalid: 0x%I64x",
                  *((unsigned int *)a2 + 3),
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                StandardAllocation = -1073741811;
                ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v144);
LABEL_54:
                *((_QWORD *)v29 + 28) = 0LL;
                ExReleasePushLockExclusiveEx(v32, 0);
                KeLeaveCriticalRegion();
                goto LABEL_466;
              }
              ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v144);
            }
            if ( v33
              || (v33 = (DXGDEVICE *)((*((_QWORD *)v29 + 40) - 24LL) & -(__int64)(*((_QWORD *)v29 + 40) != 0LL))) != 0LL )
            {
              DXGDEVICE::GetContexts(v33, (unsigned int *)a2 + 4, (unsigned int *const)a2 + 5);
              *((_DWORD *)a2 + 3) = *((_DWORD *)v33 + 117);
            }
            else
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 507;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"The process does not have any devices",
                507LL,
                0LL,
                0LL,
                0LL,
                0LL);
              StandardAllocation = -1073741811;
            }
            goto LABEL_54;
          }
          switch ( (_DWORD)v26 )
          {
            case 0xA:
              if ( *((_DWORD *)a2 + 1) >= 0x10u )
              {
                *((_DWORD *)a2 + 3) = *((_DWORD *)a1 + 870);
                goto LABEL_466;
              }
              WdLogSingleEntry0(3LL, (unsigned int)(v26 - 10));
              WdLogGlobalForLineNumber = 415;
              goto LABEL_221;
            case 0xB:
              v39 = *((_DWORD *)a1 + 870);
              if ( v39 && *((unsigned int *)a2 + 1) >= 344 * (unsigned __int64)(v39 - 1) + 360 )
              {
                do
                {
                  v40 = 520LL * (unsigned int)AllocationSizeInSystemMemory;
                  v41 = *((_QWORD *)a1 + 417);
                  v42 = 344LL * (unsigned int)AllocationSizeInSystemMemory;
                  v43 = (_OWORD *)((char *)a2 + v42 + 16);
                  v44 = (_OWORD *)(v40 + v41 + 8);
                  v45 = 2LL;
                  do
                  {
                    *v43 = *v44;
                    v43[1] = v44[1];
                    v43[2] = v44[2];
                    v43[3] = v44[3];
                    v43[4] = v44[4];
                    v43[5] = v44[5];
                    v43[6] = v44[6];
                    v43[7] = v44[7];
                    v43 += 8;
                    v44 += 8;
                    --v45;
                  }
                  while ( v45 );
                  *v43 = *v44;
                  v43[1] = v44[1];
                  v43[2] = v44[2];
                  v43[3] = v44[3];
                  v43[4] = v44[4];
                  *(_DWORD *)((char *)a2 + v42 + 352) = *(_DWORD *)(v40 + v41 + 344);
                  *((_BYTE *)a2 + v42 + 356) = *(_BYTE *)(v40 + v41 + 356);
                  LODWORD(AllocationSizeInSystemMemory) = AllocationSizeInSystemMemory + 1;
                }
                while ( (unsigned int)AllocationSizeInSystemMemory < v39 );
                goto LABEL_466;
              }
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 434;
              goto LABEL_221;
            case 0xC:
              if ( *((_DWORD *)a2 + 1) >= 0x10u )
              {
                v38 = *((_QWORD *)a1 + 405);
                if ( v38 )
                {
                  *(_BYTE *)(v38 + 1024) = *((_BYTE *)a2 + 12);
                }
                goto LABEL_466;
              }
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 453;
              goto LABEL_221;
          }
          if ( (_DWORD)v26 != 14 )
          {
            if ( (_DWORD)v26 == 15 )
            {
              if ( *((_DWORD *)a2 + 1) >= 0xA8u )
              {
                v35 = *((_DWORD *)a2 + 4);
                if ( v35 < *((_DWORD *)a1 + 870) )
                {
                  v36 = *((_DWORD *)a2 + 3);
                  switch ( v36 )
                  {
                    case 0:
                      DXGADAPTER::ForcePStateAcrossNodes(a1, *((_DWORD *)a2 + 6));
                      goto LABEL_466;
                    case 1:
                    case 2:
                    case 3:
                      DXGADAPTER::ForcePState((__int64)a1, v36, v35, *((_DWORD *)a2 + 6));
                      goto LABEL_466;
                    case 4:
                      *((_DWORD *)a2 + 7) = *((_DWORD *)a1 + 1136);
                      goto LABEL_466;
                    case 5:
                      DXGADAPTER::QueryPStateEngineData(
                        a1,
                        *((_DWORD *)a2 + 5),
                        (struct _DXGK_POWER_P_COMPONENT *)((char *)a2 + 32),
                        (unsigned int *)a2 + 4);
                      goto LABEL_466;
                  }
                }
              }
              goto LABEL_221;
            }
            goto LABEL_442;
          }
          if ( *((_DWORD *)a2 + 1) < 0x14u )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1045;
            goto LABEL_221;
          }
          v37 = *((_QWORD *)a1 + 27);
          if ( v37 )
          {
            MonitorDeviceObject = DxgkHandleThermalCoolingDrtEscape(v37, (__int64)a2);
            goto LABEL_465;
          }
LABEL_212:
          StandardAllocation = -1073741823;
          goto LABEL_466;
        }
        if ( *((_DWORD *)a2 + 1) < 0x60u )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 522;
          goto LABEL_221;
        }
        v46 = DXGPROCESS::GetCurrent(v26, v21);
        v47 = v46;
        if ( !v46 )
        {
          WdLogSingleEntry0(2LL);
          v30 = 530LL;
          goto LABEL_49;
        }
        v141[0] = 0LL;
        DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
          (DXGDEVICEBYHANDLE *)v144,
          *((_DWORD *)a2 + 3),
          v46,
          (struct DXGDEVICE **)v141);
        v48 = v141[0];
        if ( !v141[0] )
        {
          WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
          WdLogGlobalForLineNumber = 541;
LABEL_101:
          v49 = *((unsigned int *)a2 + 3);
          v50 = L"Cannot get the device by handle: 0x%I64x";
LABEL_102:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v50, v49, 0LL, 0LL, 0LL, 0LL);
          StandardAllocation = -1073741811;
LABEL_103:
          v51 = (PVOID *)v144;
          goto LABEL_104;
        }
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
        v52 = *(_QWORD *)(v48[2] + 16LL);
        v141[0] = (PVOID)v52;
        if ( *(_BYTE *)(v52 + 209) )
        {
          *(_OWORD *)v155 = *(_OWORD *)a2;
          *(_OWORD *)&v155[16] = *((_OWORD *)a2 + 1);
          *(_OWORD *)&v155[32] = *((_OWORD *)a2 + 2);
          *(_OWORD *)&v155[48] = *((_OWORD *)a2 + 3);
          *(_OWORD *)&v155[64] = *((_OWORD *)a2 + 4);
          v156 = *((_OWORD *)a2 + 5);
          *(_DWORD *)&v155[12] = *((_DWORD *)v48 + 118);
          v53 = *(_DWORD *)&v155[12];
          v54 = *(_DWORD *)(v52 + 4864);
          v55 = DXGPROCESS::GetHostProcess(v47);
          if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                      (DXG_GUEST_VIRTUALGPU_VMBUS *)((char *)v141[0] + 4776),
                      v55,
                      v54,
                      v53,
                      0,
                      D3DKMT_ESCAPE_DRT_TEST,
                      0,
                      0x60u,
                      v155) < 0 )
          {
            WdLogSingleEntry0(2LL);
            v49 = 572LL;
            WdLogGlobalForLineNumber = 572;
            v50 = L"VmBusSendEscape failed to create standard allocation";
            goto LABEL_102;
          }
          LODWORD(v140) = *(_DWORD *)&v155[44];
          v143[0] = *(_DWORD *)&v155[48];
          Object[0] = (PVOID)v156;
        }
        else
        {
          LODWORD(v140) = 0;
          Object[0] = 0LL;
          v143[0] = 0;
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
          (DXGDEVICEACCESSLOCKEXCLUSIVE *)&IoStatusBlock,
          (struct DXGDEVICE *)v48);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v146,
          *(struct DXGADAPTER **)(v48[2] + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v158, (__int64)v48, 0, v56, 0);
        StandardAllocation = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v158, 0LL);
        if ( StandardAllocation < 0 )
        {
          goto LABEL_111;
        }
        memset(v157, 0, sizeof(v157));
        *(_DWORD *)&v157[4] = *((_DWORD *)a2 + 3);
        *(_DWORD *)&v157[16] = 4;
        *(_QWORD *)&v157[24] = (char *)a2 + 16;
        v58 = 512;
        if ( *((_BYTE *)a2 + 60) )
        {
          v58 = 513;
        }
        *(_DWORD *)v157 = v58;
        if ( *((_BYTE *)a2 + 65) )
        {
          v58 |= 0x20u;
          *(_DWORD *)v157 = v58;
        }
        if ( *((_BYTE *)a2 + 61) )
        {
          v58 |= 0x400u;
          *(_DWORD *)v157 = v58;
        }
        if ( *((_BYTE *)a2 + 62) )
        {
          v58 |= 0x1000u;
          *(_DWORD *)v157 = v58;
        }
        if ( *((_BYTE *)a2 + 63) )
        {
          v58 |= 0x2000u;
          *(_DWORD *)v157 = v58;
        }
        if ( (*((_DWORD *)a2 + 22) & 1) != 0 )
        {
          *(_DWORD *)v157 = v58 | 0x8000;
        }
        v157[408] = *((_BYTE *)a2 + 64);
        *(_DWORD *)&v157[384] = *((_DWORD *)a2 + 14);
        *(_DWORD *)&v157[388] = *((_DWORD *)a2 + 17);
        *(_DWORD *)&v157[380] = *((_DWORD *)a2 + 10);
        *(_DWORD *)&v157[392] = *((_DWORD *)a2 + 18);
        *(_QWORD *)&v157[400] = *((_QWORD *)a2 + 10);
        StandardAllocation = DXGDEVICE::CreateStandardAllocation(
                               (DXGDEVICE *)v48,
                               (struct _D3DKM_CREATESTANDARDALLOCATION *)v157,
                               (struct COREDEVICEACCESS *)v158);
        if ( StandardAllocation < 0 )
        {
          StandardAllocation = -1073741811;
LABEL_111:
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v158);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v146);
LABEL_112:
          p_IoStatusBlock = &IoStatusBlock;
LABEL_113:
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)p_IoStatusBlock);
          goto LABEL_103;
        }
        v59 = *(_DWORD *)&v157[52];
        *((_DWORD *)a2 + 11) = *(_DWORD *)&v157[52];
        *((_DWORD *)a2 + 12) = *(_DWORD *)&v157[8];
        *((_DWORD *)a2 + 13) = *(_DWORD *)&v157[12];
        if ( (*((_DWORD *)v47 + 102) & 0x100) != 0 )
        {
          *(_QWORD *)v143 = 0LL;
          AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                                 (__int64)v47,
                                                 (DXGALLOCATIONREFERENCE *)Object,
                                                 v59);
          DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)v143, AllocationSafe);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)Object);
          if ( *(_QWORD *)v143 )
          {
            v61 = v48[2];
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v143 + 8LL) + 16LL) + 16LL) == *(_QWORD *)(v61 + 16) )
            {
              AllocationSizeInSystemMemory = VIDMM_EXPORT::VidMmQueryAllocationSizeInSystemMemory(
                                               *(VIDMM_EXPORT **)(v61 + 760),
                                               *(const struct VIDMM_MULTI_ALLOC **)(*(_QWORD *)v143 + 24LL),
                                               0);
            }
          }
          *((_QWORD *)a2 + 10) = AllocationSizeInSystemMemory;
          v62 = (_EX_RUNDOWN_REF **)v143;
        }
        else
        {
          if ( !*((_BYTE *)v141[0] + 209) )
          {
            goto LABEL_111;
          }
          v141[0] = 0LL;
          v63 = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe((__int64)v47, (DXGALLOCATIONREFERENCE *)&Event, v59);
          DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)v141, v63);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&Event);
          v64 = v141[0];
          if ( v141[0] )
          {
            *((_DWORD *)v141[0] + 5) = (_DWORD)v140;
            v64[128] |= 4u;
            v65 = (int)Object[0];
            *(PVOID *)(*((_QWORD *)v64 + 6) + 112LL) = Object[0];
            *((_DWORD *)v64 + 30) = v65;
          }
          v140 = 0LL;
          ResourceSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetResourceSafe(
                                               (__int64)v47,
                                               (DXGRESOURCEREFERENCE *)&Event,
                                               *((_DWORD *)a2 + 12));
          DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v140, ResourceSafe);
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&Event);
          if ( v140 )
          {
            *((_DWORD *)v140 + 5) = v143[0];
          }
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v140);
          v62 = (_EX_RUNDOWN_REF **)v141;
        }
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v62);
        goto LABEL_111;
      }
      if ( (int)v26 <= 22 )
      {
        if ( (_DWORD)v26 == 22 )
        {
          v139[0] = 0;
          StandardAllocation = DxgkIsConsoleSessionDispBrokerEnabled((bool *)v139);
          if ( StandardAllocation < 0 )
          {
            goto LABEL_466;
          }
          if ( !v139[0] )
          {
            v85 = DXGPROCESS::GetCurrent(v84, v83);
            DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v146, v85);
            DXGUSERCRIT::Acquire((DXGUSERCRIT *)v146, 0);
            v86 = CCD_BTL::Global();
            CCD_TOPOLOGY::Clear((void **)v86 + 1);
            StandardAllocation = 0;
            DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v146);
            goto LABEL_466;
          }
          StandardAllocation = DxgkRequestDisplayPrivateTest();
          if ( !(unsigned int)Feature_FixCleanCCDDataBaseRace__private_IsEnabledDeviceUsageNoInline()
            || StandardAllocation != -1073741772 )
          {
            goto LABEL_466;
          }
          goto LABEL_193;
        }
        v67 = (unsigned int)(v26 - 17);
        if ( (_DWORD)v26 != 17 )
        {
          if ( (_DWORD)v26 == 18 )
          {
            if ( *((_DWORD *)a2 + 1) < 0x10u )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 1014;
              goto LABEL_221;
            }
            v81 = DXGPROCESS::GetCurrent(v26, (unsigned int)(v26 - 18));
            if ( !v81 )
            {
              WdLogSingleEntry0(2LL);
              v30 = 1022LL;
              goto LABEL_49;
            }
            Object[0] = 0LL;
            DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
              (DXGDEVICEBYHANDLE *)v141,
              *((_DWORD *)a2 + 3),
              v81,
              (struct DXGDEVICE **)Object);
            v82 = Object[0];
            if ( Object[0] )
            {
              *((_BYTE *)Object[0] + 1919) = 1;
              *(_BYTE *)(v82[5] + 337LL) = 1;
            }
            else
            {
              WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
              WdLogGlobalForLineNumber = 1033;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Cannot get the device by handle: 0x%I64x",
                *((unsigned int *)a2 + 3),
                0LL,
                0LL,
                0LL,
                0LL);
              StandardAllocation = -1073741811;
            }
            v51 = v141;
LABEL_104:
            ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v51);
            goto LABEL_466;
          }
          if ( (_DWORD)v26 == 19 )
          {
            if ( *((_DWORD *)a2 + 1) < 0x10u )
            {
              goto LABEL_221;
            }
            if ( g_OSTestSigningEnabled )
            {
              *((_BYTE *)DXGGLOBAL::GetGlobal() + 1600) = *((_DWORD *)a2 + 3) != 0;
              goto LABEL_466;
            }
            goto LABEL_316;
          }
          v68 = (unsigned int)(v26 - 20);
          if ( (_DWORD)v26 != 20 )
          {
            if ( *((_DWORD *)a2 + 1) < 0x18u )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 777;
              goto LABEL_221;
            }
            v69 = DXGPROCESS::GetCurrent(v26, v68);
            if ( !v69 )
            {
              WdLogSingleEntry0(2LL);
              v30 = 785LL;
              goto LABEL_49;
            }
            v141[0] = 0LL;
            DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
              (DXGDEVICEBYHANDLE *)v144,
              *((_DWORD *)a2 + 3),
              v69,
              (struct DXGDEVICE **)v141);
            if ( !v141[0] )
            {
              WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
              WdLogGlobalForLineNumber = 796;
              goto LABEL_101;
            }
            Object[0] = 0LL;
            v70 = ObReferenceObjectByHandle(
                    *((HANDLE *)a2 + 2),
                    0x1F0003u,
                    (POBJECT_TYPE)ExEventObjectType,
                    1,
                    Object,
                    0LL);
            StandardAllocation = v70;
            if ( v70 < 0 )
            {
              v71 = v70;
              WdLogSingleEntry1(2LL, v70);
              WdLogGlobalForLineNumber = 810;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"hEvent is invalid, returning 0x%I64x",
                v71,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_103;
            }
            DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
              (DXGDEVICEACCESSLOCKEXCLUSIVE *)&IoStatusBlock,
              (struct DXGDEVICE *)v141[0]);
            KeWaitForSingleObject(Object[0], Executive, 0, 1u, 0LL);
            goto LABEL_112;
          }
          if ( *((_DWORD *)a2 + 1) < 0x18u )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 685;
            goto LABEL_221;
          }
          v72 = DXGPROCESS::GetCurrent(v26, v68);
          v73 = (__int64)v72;
          if ( !v72 )
          {
            WdLogSingleEntry0(2LL);
            v30 = 693LL;
            goto LABEL_49;
          }
          Object[0] = 0LL;
          DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
            (DXGDEVICEBYHANDLE *)v144,
            *((_DWORD *)a2 + 3),
            v72,
            (struct DXGDEVICE **)Object);
          v74 = (struct DXGDEVICE *)Object[0];
          if ( !Object[0] )
          {
            WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
            WdLogGlobalForLineNumber = 704;
            goto LABEL_101;
          }
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)Object, v74);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v146,
            *(struct DXGADAPTER **)(*((_QWORD *)v74 + 2) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v158, (__int64)v74, 0, v75, 0);
          StandardAllocation = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v158, 0LL);
          if ( StandardAllocation < 0 )
          {
LABEL_162:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v158);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v146);
            p_IoStatusBlock = (_IO_STATUS_BLOCK *)Object;
            goto LABEL_113;
          }
          DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v140, 0LL);
          v76 = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                      v73,
                                      (DXGALLOCATIONREFERENCE *)&Event,
                                      *((_DWORD *)a2 + 4));
          DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v140, v76);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&Event);
          v77 = v140;
          if ( v140 )
          {
            v80 = *((_QWORD *)v74 + 2);
            if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v140 + 1) + 16LL) + 16LL) != *(_QWORD *)(v80 + 16) )
            {
              StandardAllocation = -1073741811;
              WdLogSingleEntry3(2LL, (__int64)v74, (__int64)v140, -1073741811LL);
              WdLogGlobalForLineNumber = 732;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
                (__int64)v74,
                (__int64)v77,
                -1073741811LL,
                0LL,
                0LL);
              goto LABEL_166;
            }
            if ( *((_BYTE *)a2 + 20) )
            {
              if ( (*((_DWORD *)v140 + 18) & 0x800) == 0 )
              {
                v143[0] = 0;
                *(_QWORD *)&Event.Header.Lock = 0LL;
                StandardAllocation = VIDMM_EXPORT::VidMmPinAllocation(
                                       *(VIDMM_EXPORT **)(v80 + 760),
                                       *(struct VIDMM_GLOBAL **)(v80 + 768),
                                       *((struct VIDMM_MULTI_ALLOC **)v140 + 3),
                                       0LL,
                                       v143,
                                       (union _LARGE_INTEGER *)&Event,
                                       0LL);
                if ( StandardAllocation >= 0 )
                {
                  *((_DWORD *)v77 + 18) |= 0x800u;
                }
                goto LABEL_166;
              }
              WdLogSingleEntry0(2LL);
              v78 = 741LL;
              WdLogGlobalForLineNumber = 741;
              v79 = L"Allocation is already pinned";
            }
            else
            {
              if ( _bittest((const signed __int32 *)v140 + 18, 0xBu) )
              {
                VIDMM_EXPORT::VidMmUnpinAllocation(
                  *(VIDMM_EXPORT **)(v80 + 760),
                  *(struct VIDMM_GLOBAL **)(v80 + 768),
                  *((struct VIDMM_MULTI_ALLOC **)v140 + 3));
                *((_DWORD *)v77 + 18) &= ~0x800u;
                goto LABEL_166;
              }
              WdLogSingleEntry0(2LL);
              v78 = 762LL;
              WdLogGlobalForLineNumber = 762;
              v79 = L"Allocation is not pinned";
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 4));
            WdLogGlobalForLineNumber = 723;
            v78 = *((unsigned int *)a2 + 4);
            v79 = L"Cannot get the allocation by handle: 0x%I64x";
          }
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v79, v78, 0LL, 0LL, 0LL, 0LL);
          StandardAllocation = -1073741811;
LABEL_166:
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v140);
          goto LABEL_162;
        }
LABEL_326:
        if ( *((_DWORD *)a2 + 1) < 0xA8u )
        {
          WdLogSingleEntry0(3LL, v67);
          WdLogGlobalForLineNumber = 856;
          goto LABEL_20;
        }
        v106 = DXGPROCESS::GetCurrent(v26, v67);
        *(_QWORD *)&Event.Header.Lock = v106;
        if ( !v106 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 863;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot get the current DXGPROCESS",
            863LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_20;
        }
        v140 = 0LL;
        DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
          (DXGCONTEXTBYHANDLE *)&IoStatusBlock,
          *((_DWORD *)a2 + 3),
          v106,
          &v140,
          0,
          1);
        if ( !v140 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 872;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Cannot get the context", 872LL, 0LL, 0LL, 0LL, 0LL);
LABEL_339:
          StandardAllocation = -1073741811;
LABEL_371:
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&IoStatusBlock);
          goto LABEL_466;
        }
        if ( DXGADAPTER::IsCoreResourceSharedOwner(this[11]) )
        {
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
        }
        v107 = (struct DXGDEVICE *)*((_QWORD *)v140 + 2);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v144, v107);
        DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146, (struct _KTHREAD **)v140 + 55, 0);
        DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v146);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v151, a1, 1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v158, (__int64)v107, 0, v108, 0);
        StandardAllocation = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v158, 0LL);
        if ( StandardAllocation >= 0 )
        {
          v109 = *((_DWORD *)a2 + 8);
          if ( v109 > 0x10 )
          {
            WdLogSingleEntry0(2LL);
            v110 = 894LL;
            v111 = L"Invalid number of allocations";
LABEL_337:
            WdLogGlobalForLineNumber = v110;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v111, v110, 0LL, 0LL, 0LL, 0LL);
LABEL_338:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v158);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v151);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v144);
            goto LABEL_339;
          }
          v112 = *((_DWORD *)a2 + 4);
          if ( !v112 && *((_DWORD *)a2 + 2) == 17 )
          {
            WdLogSingleEntry0(2LL);
            v110 = 900LL;
            v111 = L"Invalid command buffer size";
            goto LABEL_337;
          }
          if ( *((_BYTE *)a1 + 209) )
          {
            *((_DWORD *)a2 + 3) = *((_DWORD *)v140 + 7);
            v113 = 0;
            if ( !v109 )
            {
LABEL_348:
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v158);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v151);
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
              DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v144);
              StandardAllocation = 0;
              goto LABEL_371;
            }
            v114 = *(_QWORD *)&Event.Header.Lock;
            while ( 1 )
            {
              DXGPROCESS::GetAllocationSafe(v114, (DXGALLOCATIONREFERENCE *)v141, *((_DWORD *)a2 + 2 * v113 + 9));
              if ( !v141[0] )
              {
                break;
              }
              *((_DWORD *)a2 + 2 * v113 + 9) = *((_DWORD *)v141[0] + 5);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v141);
              if ( ++v113 >= *((_DWORD *)a2 + 8) )
              {
                goto LABEL_348;
              }
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 914;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid allocation handle",
              914LL,
              0LL,
              0LL,
              0LL,
              0LL);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v141);
            goto LABEL_338;
          }
          memset(v157, 0, 0x170uLL);
          *(_DWORD *)v157 = *((_DWORD *)a2 + 3);
          *(_DWORD *)&v157[12] = v109;
          v115 = (struct _D3DDDI_ALLOCATIONLIST *)((char *)a2 + 36);
          *(_QWORD *)&v157[40] = (char *)a2 + 36;
          *(_DWORD *)&v157[68] = 32;
          if ( *((_DWORD *)a2 + 2) == 17 )
          {
            v116 = (unsigned __int8 *)*((_QWORD *)a2 + 3);
          }
          else
          {
            v112 = 80;
            memset(v155, 0, sizeof(v155));
            *(_DWORD *)&v155[4] = 80;
            *(_DWORD *)v155 = 1;
            *(_QWORD *)&v155[40] = 0x100000000LL;
            *(_DWORD *)&v155[48] = 1;
            *(_OWORD *)&v155[8] = *(_OWORD *)((char *)a2 + 168);
            *(_OWORD *)&v155[24] = *(_OWORD *)&v155[8];
            *(_QWORD *)&v155[68] = *((_QWORD *)a2 + 25);
            *(_QWORD *)&v155[56] = &v155[24];
            *(_WORD *)&v155[64] = 1;
            v116 = v155;
          }
          *(_QWORD *)&v157[24] = v116;
          *(_DWORD *)&v157[8] = v112;
          IsDxgmms2 = DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v140 + 2) + 16LL) + 16LL));
          v139[0] = IsDxgmms2;
          v143[0] = v109;
          P = 0LL;
          v154 = 0;
          v119 = 0LL;
          Object[0] = 0LL;
          if ( IsDxgmms2 )
          {
            v120 = (struct DXGALLOCATION **)PagedPoolZeroedArray<DXGALLOCATION *,32>::AllocateElements(&P, v109);
            v119 = v120;
            Object[0] = v120;
            if ( !v120 )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 972;
              if ( P != v153 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v154 = 0;
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v158);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v151);
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
              DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v144);
              StandardAllocation = -1073741801;
              goto LABEL_371;
            }
            StandardAllocation = DxgkReferenceAllocationList(v143, v115, v120, *((struct DXGDEVICE **)v140 + 2));
            v117 = v140;
          }
          if ( StandardAllocation >= 0 )
          {
            HeadIterator = DXGNODELIST<DXGCONTEXT,DXGHWQUEUE>::GetHeadIterator((_QWORD *)v117 + 50, v141);
            v123 = HeadIterator[1];
            if ( v123 == *HeadIterator )
            {
              v123 = 0LL;
            }
            *(_QWORD *)&Event.Header.Lock = v123;
            *(_OWORD *)v141 = 0LL;
            StandardAllocation = DXGCONTEXT::Render(
                                   v122,
                                   (struct _D3DKMT_RENDER *)v157,
                                   (struct COREDEVICEACCESS *)v158,
                                   (struct DXGADAPTERSTOPRESETLOCKSHARED *)v151,
                                   &v140,
                                   v119,
                                   (struct DXGHWQUEUE **)&Event);
            v150 = StandardAllocation;
          }
          if ( IsDxgmms2 )
          {
            DxgkUnreferenceAllocationList(v143[0], v119);
          }
          if ( P != v153 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v154 = 0;
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v158);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v151);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v146);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v144);
        goto LABEL_371;
      }
      switch ( (_DWORD)v26 )
      {
        case 0x17:
          if ( *((_DWORD *)a2 + 1) < 0x30u )
          {
            WdLogSingleEntry0(3LL, (unsigned int)(v26 - 23));
            WdLogGlobalForLineNumber = 364;
            goto LABEL_221;
          }
          MonitorDeviceObject = DxgkpSendTestVmBusCommand(a1, a2, v22);
          goto LABEL_465;
        case 0x18:
          if ( *((_DWORD *)a2 + 1) >= 0x10u )
          {
            g_bDMgrIsSetupRunning = *((_DWORD *)a2 + 3) != 0;
            goto LABEL_466;
          }
          goto LABEL_221;
        case 0x19:
          if ( *((_DWORD *)a2 + 1) < 0x1Cu )
          {
            goto LABEL_221;
          }
          memset(&Event, 0, sizeof(Event));
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          Object[0] = 0LL;
          v141[0] = 0LL;
          MonitorDeviceObject = DxgkGetMonitorDeviceObject(
                                  (const struct _LUID *)((char *)a2 + 12),
                                  *((_DWORD *)a2 + 5),
                                  v141,
                                  (struct _DEVICE_OBJECT **)Object);
          if ( MonitorDeviceObject < 0 )
          {
            goto LABEL_465;
          }
          AttachedDeviceReference = IoGetAttachedDeviceReference((PDEVICE_OBJECT)Object[0]);
          IoStatusBlock = 0LL;
          v90 = IoBuildDeviceIoControlRequest(
                  0x232433u,
                  AttachedDeviceReference,
                  (char *)a2 + 24,
                  4u,
                  0LL,
                  0,
                  1u,
                  &Event,
                  &IoStatusBlock);
          if ( v90 )
          {
            StandardAllocation = IofCallDriver(AttachedDeviceReference, v90);
            if ( StandardAllocation == 259 )
            {
              while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
              {
                ;
              }
              StandardAllocation = IoStatusBlock.Status;
            }
            ObfDereferenceObject(AttachedDeviceReference);
            ObfDereferenceObject(v141[0]);
            goto LABEL_466;
          }
          ObfDereferenceObject(AttachedDeviceReference);
          ObfDereferenceObject(v141[0]);
          goto LABEL_212;
      }
      if ( (_DWORD)v26 != 26 )
      {
        goto LABEL_442;
      }
      if ( g_OSTestSigningEnabled )
      {
        if ( *((_DWORD *)a2 + 1) < 0x14u )
        {
          goto LABEL_221;
        }
        v87 = 0LL;
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v146, a1, 1);
        if ( *((_DWORD *)a1 + 50) != 1 )
        {
          goto LABEL_206;
        }
        v88 = *((_DWORD *)a2 + 3);
        if ( v88 == -1 )
        {
LABEL_205:
          v87 = (struct _DEVICE_OBJECT *)*((_QWORD *)a1 + 27);
          ObfReferenceObject(v87);
LABEL_206:
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v146);
          if ( v87 )
          {
            Event.Header.Type = 0;
            CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)&Event, 0LL, 0x2Du, 0);
            v143[0] = *((_BYTE *)a2 + 16) != 0 ? 1 : 4;
            StandardAllocation = DxgkPowerOnOffMonitor(
                                   v87,
                                   1u,
                                   (unsigned int *)a2 + 3,
                                   (int *)v143,
                                   1,
                                   (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)Event.Header.WaitListHead.Flink);
            ObfDereferenceObject(v87);
            CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&Event);
            goto LABEL_466;
          }
          goto LABEL_212;
        }
        v139[0] = 0;
        StandardAllocation = DmmIsTargetInClientVidPnTopology(a1, v88, v139);
        if ( StandardAllocation >= 0 )
        {
          if ( !v139[0] )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v146);
            goto LABEL_221;
          }
          goto LABEL_205;
        }
LABEL_273:
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v146);
        goto LABEL_466;
      }
    }
LABEL_237:
    StandardAllocation = -1073741790;
    goto LABEL_466;
  }
  if ( (int)v26 > 45 )
  {
    if ( (int)v26 > 51 )
    {
      switch ( (_DWORD)v26 )
      {
        case '4':
          MonitorDeviceObject = DpiDrtClearInternalPanelInfoCacheMux();
          break;
        case '5':
          if ( !(unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1828;
            goto LABEL_221;
          }
          if ( *((_DWORD *)a2 + 1) < 0xE0u )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1817;
            goto LABEL_221;
          }
          MonitorDeviceObject = DpiDrtGetInternalPanelInfoCacheMux(a2);
          break;
        case '6':
          if ( !(unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1806;
            goto LABEL_221;
          }
          if ( *((_DWORD *)a2 + 1) < 0xE0u )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1795;
            goto LABEL_221;
          }
          MonitorDeviceObject = DpiDrtSetInternalPanelInfoCacheMux((__int64)a2);
          break;
        case '8':
          if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( *((_DWORD *)a2 + 1) >= 0x20u )
            {
              Global = DXGGLOBAL::GetGlobal();
              v136 = (RAPID_HPD_MANAGER_2 *)*((_QWORD *)Global + 38219);
              if ( *((_DWORD *)a2 + 5) )
              {
                RAPID_HPD_MANAGER_2::ReportAdapterPowerOnEvent(
                  *((RAPID_HPD_MANAGER_2 **)Global + 38219),
                  *(struct _LUID *)((char *)a2 + 12));
                goto LABEL_466;
              }
              if ( *((_DWORD *)a2 + 6) )
              {
                IsCurrentSessionRemote = DxgkIsCurrentSessionRemote(v135, v134);
                RAPID_HPD_MANAGER_2::ReportMonitorPowerEvent(v136, 0, IsCurrentSessionRemote);
                goto LABEL_466;
              }
              if ( *((_DWORD *)a2 + 7) )
              {
                v138 = DxgkIsCurrentSessionRemote(v135, v134);
                if ( RAPID_HPD_MANAGER_2::ReportMonitorPowerEvent(v136, 1u, v138) )
                {
                  memset(v146, 0, sizeof(v146));
                  v146[0].Status = 19;
                  SMgrGdiCallout((__int64)v146, 0x200000000LL, 0LL, 0LL, 0LL, 0LL);
                }
                goto LABEL_466;
              }
            }
            else
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 1663;
            }
            goto LABEL_221;
          }
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1656;
          goto LABEL_316;
        default:
          goto LABEL_442;
      }
LABEL_465:
      StandardAllocation = MonitorDeviceObject;
      goto LABEL_466;
    }
    if ( (_DWORD)v26 != 51 )
    {
      if ( (_DWORD)v26 == 46 )
      {
        goto LABEL_392;
      }
      if ( (_DWORD)v26 == 47 )
      {
        v125 = *((_DWORD *)a2 + 1);
        if ( v125 < 0x23 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1705;
          goto LABEL_221;
        }
        if ( v125 < 20 * *((_DWORD *)a2 + 7) + 35 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1713;
          goto LABEL_221;
        }
        MonitorHash = DxgkGetMonitorHash(
                        *(struct _LUID *)((char *)a2 + 12),
                        *((_DWORD *)a2 + 5),
                        (unsigned int *)a2 + 7,
                        (struct _D3DKMT_DRT_ESCAPE_HEAD *)((char *)a2 + 32));
        goto LABEL_277;
      }
      if ( (_DWORD)v26 != 48 )
      {
        v67 = (unsigned int)(v26 - 49);
        if ( (_DWORD)v26 != 49 )
        {
          MonitorDeviceObject = DpiDrtToggleMux();
          goto LABEL_465;
        }
        if ( *((_DWORD *)a2 + 1) < 0xD0u )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 848;
          goto LABEL_20;
        }
        goto LABEL_326;
      }
      if ( a1 )
      {
        if ( !this || DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this[11]) )
        {
          WdLogSingleEntry0(2LL);
          v30 = 1736LL;
          v31 = L"Caller should not set the HardwareAccess so DxgkEscape will acquire the adapter lock shared.";
        }
        else if ( *((_DWORD *)a2 + 1) >= 0x10u )
        {
          if ( *((_DWORD *)a2 + 3) < *(_DWORD *)(*((_QWORD *)a1 + 404) + 96LL) )
          {
            COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
            StandardAllocation = COREADAPTERACCESS::AcquireExclusive((__int64)this, 2, 0);
            if ( StandardAllocation < 0 )
            {
              WdLogSingleEntry0(2LL);
              v18 = 1766LL;
              v19 = L"Failed to acquire the adapter core access exclusively.";
              goto LABEL_383;
            }
            VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(
                                 *((ADAPTER_DISPLAY **)a1 + 404),
                                 *((_DWORD *)a2 + 3));
            if ( VidPnSourceOwner )
            {
              ADAPTER_DISPLAY::ReleaseVidPnSourceOwner(
                *((PERESOURCE ***)a1 + 404),
                VidPnSourceOwner,
                *((_DWORD *)a2 + 3));
            }
            goto LABEL_193;
          }
          WdLogSingleEntry0(2LL);
          v30 = 1752LL;
          v31 = L"Caller specified VidPn source ID is invalid.";
        }
        else
        {
          WdLogSingleEntry0(2LL);
          v30 = 1744LL;
          v31 = L"DRT test specified invalid buffer size for D3DKMT_DRT_RESET_DISPLAY_OWNERSHIP.";
        }
        goto LABEL_50;
      }
      WdLogSingleEntry0(2LL);
      v30 = 1729LL;
LABEL_374:
      v31 = L"Caller should specify the adapter.";
      goto LABEL_50;
    }
    if ( !a1 )
    {
      WdLogSingleEntry0(2LL);
      v30 = 1837LL;
      goto LABEL_374;
    }
    if ( (*((_DWORD *)a1 + 111) & 8) == 0 )
    {
      WdLogSingleEntry0(2LL);
      v30 = 1844LL;
      v31 = L"Call only valid on SoftGPU adapters.";
      goto LABEL_50;
    }
    if ( *((int *)a1 + 779) < 3200 )
    {
      WdLogSingleEntry0(2LL);
      v30 = 1851LL;
      v31 = L"Call only valid on WDDM >=3.2 adapters.";
      goto LABEL_50;
    }
    DXGADAPTER::IsFeatureEnabled((__int64)a1, v143, 0x1Fu);
    if ( (v143[0] & 0x10000) == 0 )
    {
      WdLogSingleEntry1(3LL, 31LL);
      WdLogGlobalForLineNumber = 1861;
      goto LABEL_316;
    }
    v128 = v143[0];
    if ( (unsigned __int16)(LOWORD(v143[0]) - 3) > 2u )
    {
      WdLogSingleEntry1(3LL, LOWORD(v143[0]));
      WdLogGlobalForLineNumber = 1868;
      goto LABEL_316;
    }
    if ( *((_DWORD *)a2 + 1) < 0x18u )
    {
      WdLogSingleEntry0(2LL);
      v30 = 1876LL;
      v31 = L"DRT test specified invalid buffer size for D3DKMT_DRT_TEST_COMMAND_SOFTGPU_FEATURE_SAMPLE.";
      goto LABEL_50;
    }
    v129 = *((_DWORD *)a2 + 5);
    if ( v129 )
    {
      if ( v129 == 1 )
      {
        if ( LOWORD(v143[0]) < 4u )
        {
          WdLogSingleEntry1(4LL, LOWORD(v143[0]));
          WdLogGlobalForLineNumber = 1891;
          goto LABEL_316;
        }
      }
      else
      {
        if ( v129 != 2 )
        {
          WdLogSingleEntry1(4LL, *((int *)a2 + 5));
          WdLogGlobalForLineNumber = 1907;
          goto LABEL_221;
        }
        if ( LOWORD(v143[0]) < 5u )
        {
          WdLogSingleEntry1(4LL, LOWORD(v143[0]));
          WdLogGlobalForLineNumber = 1900;
          goto LABEL_316;
        }
      }
    }
    *(_OWORD *)&Event.Header.Lock = 0LL;
    DXGADAPTER::QueryFeatureInterface((__int64)a1, 31, v143[0], 0x10u, &Event);
    if ( v128 == 3 )
    {
      if ( *(_QWORD *)&Event.Header.Lock )
      {
        goto LABEL_221;
      }
    }
    else
    {
      if ( v128 != 4 )
      {
        if ( v128 == 5 && (!*(_QWORD *)&Event.Header.Lock || !Event.Header.WaitListHead.Flink) )
        {
          goto LABEL_221;
        }
        goto LABEL_428;
      }
      if ( !*(_QWORD *)&Event.Header.Lock )
      {
        goto LABEL_221;
      }
    }
    if ( Event.Header.WaitListHead.Flink )
    {
      goto LABEL_221;
    }
LABEL_428:
    v130 = *((_DWORD *)a2 + 3);
    v131 = *((_DWORD *)a2 + 5);
    if ( !v131 )
    {
      *((_DWORD *)a2 + 4) = v130;
    }
    if ( v131 == 1 )
    {
      Flink = *(_LIST_ENTRY **)&Event.Header.Lock;
    }
    else
    {
      StandardAllocation = 0;
      if ( v131 != 2 )
      {
        goto LABEL_466;
      }
      Flink = Event.Header.WaitListHead.Flink;
    }
    v141[0] = (PVOID)v130;
    StandardAllocation = ((__int64 (__fastcall *)(_QWORD, PVOID *))Flink)(*((_QWORD *)a1 + 36), v141);
    if ( StandardAllocation >= 0 )
    {
      *((_DWORD *)a2 + 4) = HIDWORD(v141[0]);
    }
    goto LABEL_466;
  }
  if ( (_DWORD)v26 == 45 )
  {
    if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *((_DWORD *)a2 + 1) >= 0x40u )
      {
        v102 = DXGGLOBAL::GetGlobal();
        v103 = (struct DXGGLOBAL *)((char *)v102 + 305656);
        if ( !RAPID_HPD_MANAGER::IsEnabled((struct DXGGLOBAL *)((char *)v102 + 305656)) )
        {
          StandardAllocation = -1073740959;
          goto LABEL_466;
        }
        if ( *((_DWORD *)a2 + 5) )
        {
          if ( *((_DWORD *)a2 + 6) )
          {
            v105 = 2 - (*((_DWORD *)a2 + 7) != 0);
          }
          else
          {
            v105 = 0;
          }
          RAPID_HPD_MANAGER::SetTestControl(v104, v105);
        }
        if ( *((_DWORD *)a2 + 3) )
        {
          RAPID_HPD_MANAGER::ReportTriggerEvent((__int64)v103, 4u, 0LL);
        }
        if ( *((_DWORD *)a2 + 4) )
        {
          RAPID_HPD_MANAGER::ExtendExistingHPDPeriod((__int64)v103, 4u, 0LL);
        }
        if ( *((_DWORD *)a2 + 8) )
        {
          RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
            v103,
            1u,
            (struct _D3DKMT_DRT_ESCAPE_HEAD *)((char *)a2 + 36),
            (struct _GUID *)((char *)a2 + 40),
            0LL);
        }
        *((_DWORD *)a2 + 14) = *((_DWORD *)v102 + 76420);
        *((_DWORD *)a2 + 15) = *((_DWORD *)v102 + 76421);
        goto LABEL_193;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1591;
LABEL_221:
      StandardAllocation = -1073741811;
      goto LABEL_466;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1584;
    goto LABEL_316;
  }
  if ( (int)v26 <= 36 )
  {
    if ( (_DWORD)v26 == 36 )
    {
      MonitorDeviceObject = ForceGpupTdr(a2);
      goto LABEL_465;
    }
    if ( (_DWORD)v26 == 29 )
    {
      MonitorDeviceObject = DrtTestSignalEventCb((struct ADAPTER_RENDER **)a1, a2);
      goto LABEL_465;
    }
    if ( (_DWORD)v26 != 30 )
    {
      if ( (_DWORD)v26 == 31 )
      {
        if ( *((_DWORD *)a2 + 1) < 0x1Cu )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1382;
          goto LABEL_221;
        }
        MonitorDeviceObject = DrtTestUpdateRegistryForNewOverride(
                                *(struct _LUID *)((char *)a2 + 12),
                                *((_DWORD *)a2 + 5),
                                *((_DWORD *)a2 + 6));
        goto LABEL_465;
      }
      if ( (_DWORD)v26 == 34 )
      {
        if ( *((_DWORD *)a2 + 1) >= 0x10u )
        {
          v92 = *((_DWORD *)a2 + 3);
          if ( (unsigned int)(v92 - 1) <= 2 )
          {
            if ( *((int *)a1 + 779) >= 2600 && *((_QWORD *)a1 + 404) && *((_QWORD *)a1 + 405) )
            {
              DiagnosticInfoArgs = (struct _DXGKARG_COLLECTDIAGNOSTICINFO *)DxgAllocateDiagnosticInfoArgs(v92);
              v95 = DiagnosticInfoArgs;
              if ( DiagnosticInfoArgs )
              {
                StandardAllocation = DXGADAPTER::DdiCollectDiagnosticInfo(a1, DiagnosticInfoArgs, v94);
                DxgFreeDiagnosticInfoArgs(v95);
              }
              else
              {
                StandardAllocation = -1073741801;
              }
            }
            goto LABEL_466;
          }
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1411;
        }
        else
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1396;
        }
        goto LABEL_221;
      }
      if ( (_DWORD)v26 != 35 )
      {
        goto LABEL_442;
      }
      if ( g_OSTestSigningEnabled )
      {
        if ( *((_DWORD *)a2 + 1) >= 0x18u )
        {
          if ( *((_QWORD *)a2 + 2) )
          {
            StandardAllocation = DxgkSetIndirectDisplayRenderAdapterByHandle(
                                   *((_DWORD *)a2 + 3),
                                   (struct _LUID *)a2 + 2);
          }
          Object[0] = 0LL;
          DXGADAPTER_REFERENCE::AssignByHandle((struct DXGADAPTER **)Object, *((unsigned int *)a2 + 3));
          if ( Object[0] )
          {
            *(_QWORD *)&Event.Header.Lock = 0LL;
            ADAPTER_DISPLAY::GetPairedRenderAdapter(*((ADAPTER_DISPLAY **)Object[0] + 404), (DXGADAPTER **)&Event, 0LL);
            if ( *(_QWORD *)&Event.Header.Lock )
            {
              AllocationSizeInSystemMemory = *(_QWORD *)(*(_QWORD *)&Event.Header.Lock + 412LL);
            }
            *((_QWORD *)a2 + 2) = AllocationSizeInSystemMemory;
            DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&Event, 0LL);
          }
          DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)Object, 0LL);
          goto LABEL_466;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1512;
        goto LABEL_221;
      }
      goto LABEL_237;
    }
LABEL_392:
    if ( !_bittest((const signed __int32 *)a1 + 645, 0xBu) )
    {
      goto LABEL_466;
    }
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v146, a1, 1);
    if ( !*((_QWORD *)a1 + 405) || *((_DWORD *)a1 + 50) != 1 )
    {
      goto LABEL_273;
    }
    v126 = *((_DWORD *)a2 + 2);
    if ( v126 == 30 )
    {
      v127 = ADAPTER_RENDER::EnableIommuForDrt(*((ADAPTER_RENDER **)a1 + 405), *((struct SYSMM_ADAPTER **)a1 + 28));
    }
    else
    {
      if ( v126 != 46 )
      {
        goto LABEL_273;
      }
      v127 = ADAPTER_RENDER::DisableIommuForDrt(*((ADAPTER_RENDER **)a1 + 405), *((struct SYSMM_ADAPTER **)a1 + 28));
    }
    StandardAllocation = v127;
    goto LABEL_273;
  }
  if ( (_DWORD)v26 == 37 )
  {
    if ( *((_DWORD *)a2 + 1) >= 0x14u )
    {
      v100 = *(_QWORD *)(*((_QWORD *)a1 + 404) + 464LL);
      if ( v100 )
      {
        v101 = *(_DWORD *)(3040LL * *((unsigned int *)a2 + 3) + *(_QWORD *)(v100 + 8) + 136);
      }
      else
      {
        v101 = -1;
      }
      *((_DWORD *)a2 + 4) = v101;
      goto LABEL_466;
    }
    WdLogSingleEntry0(3LL, (unsigned int)(v26 - 37));
    WdLogGlobalForLineNumber = 1554;
    goto LABEL_221;
  }
  if ( (_DWORD)v26 != 38 )
  {
    if ( (_DWORD)v26 != 40 )
    {
      if ( (_DWORD)v26 != 44 )
      {
        goto LABEL_442;
      }
      if ( *((_DWORD *)a2 + 1) < 0x14u )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 824;
        goto LABEL_221;
      }
      if ( !DXGPROCESS::GetCurrent(v26, (unsigned int)(v26 - 40)) )
      {
        WdLogSingleEntry0(2LL);
        v30 = 831LL;
        goto LABEL_49;
      }
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v146, a1, 1);
      if ( *((_DWORD *)a1 + 50) == 1 )
      {
        v96 = *(_QWORD *)(*((_QWORD *)a1 + 27) + 64LL);
        *((_DWORD *)a2 + 3) = *(_DWORD *)(v96 + 284);
        *((_DWORD *)a2 + 4) = *(_DWORD *)(v96 + 4436);
        *(_DWORD *)(v96 + 4436) = 0;
      }
      else
      {
        StandardAllocation = -1073741130;
      }
      goto LABEL_273;
    }
    if ( *((_DWORD *)a2 + 1) < 0x1Cu )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1570;
      goto LABEL_221;
    }
    DXGTRACKEDWORKLOAD::m_enableBypassPowerLevel = *((_DWORD *)a2 + 3);
    DXGTRACKEDWORKLOAD::m_bypassPowerLevel = *((_DWORD *)a2 + 4);
    *((_DWORD *)a2 + 5) = DXGTRACKEDWORKLOAD::m_lastTrackedWorkloadPhysicalAdapterIndex;
    MonitorHash = DXGTRACKEDWORKLOAD::m_lastTrackedWorkloadNodeOrdinal;
LABEL_277:
    *((_DWORD *)a2 + 6) = MonitorHash;
    goto LABEL_466;
  }
  if ( *((_DWORD *)a2 + 1) < 0x30u )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1438;
    goto LABEL_221;
  }
  if ( *((int *)a1 + 779) < 2700 || !DXGADAPTER::IsFullWDDMAdapter(a1) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1449;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DRT Test: Test is only valid for full WDDM2.7 and above adapters.",
      1449LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)a2 + 3) != 28LL || *((_DWORD *)a2 + 10) != 264 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1457;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DRT Test: Wrong value of ArgSize passed for D3DKMT_DRT_TEST_COMMAND_DISPLAY_DIAGNOSTICS_TEST.",
      1457LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v99 = *((_DWORD *)a2 + 3);
  if ( !v99 )
  {
    *((_DWORD *)a2 + 11) = !ADAPTER_DISPLAY::IsDisplayDiagnosticsInterfaceSupported(*((ADAPTER_DISPLAY **)a1 + 404))
                         ? 0xC00000BB
                         : 0;
    goto LABEL_466;
  }
  if ( v99 != 1 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1490;
    goto LABEL_221;
  }
  *(_QWORD *)&Event.Header.Lock = *((_QWORD *)a2 + 4);
  Object[0] = (PVOID)0x10800000001LL;
  Object[1] = &Event;
  StandardAllocation = ADAPTER_DISPLAY::DdiGetDisplayStateIntrusive(
                         *((ADAPTER_DISPLAY **)a1 + 404),
                         (struct _DXGKARG_GETDISPLAYSTATE_INTRUSIVE *)Object,
                         v98);
  *((_DWORD *)a2 + 11) = StandardAllocation;
  if ( StandardAllocation < 0 )
  {
    WdLogSingleEntry0(2LL);
    v18 = 1483LL;
    v19 = L"DRT Test: DdiGetDisplayStateIntrusive failed.";
    goto LABEL_383;
  }
LABEL_466:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v148);
  return (unsigned int)StandardAllocation;
}

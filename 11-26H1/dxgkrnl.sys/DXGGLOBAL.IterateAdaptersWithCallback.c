/*
 * XREFs of ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 * Callers:
 *     ??RCCD_BTL_CLONE_GROUP_RESOLVER@@QEAAJXZ
 *     ??RCCD_BTL_CONNECTIVITY_COLLECTOR@@QEAAJXZ
 *     ?_ConstructExtendSecondPath@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_ConstructFromFirmwareRecommendedVidPn@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_Query@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@QEAAJXZ
 *     ?AcDcPowerSourceCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?CollectActivePaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJ_N@Z
 *     ?CollectAllPaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJXZ
 *     ?ConnectSessionDisplayBroker@DXGSESSIONDATA@@QEAAJXZ
 *     ?CreateVmBusChannel@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroyVmBusChannel@DXG_GUEST_GLOBAL_VMBUS@@QEAAXXZ
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 *     ?DxgkDDisplayEnumCore@@YAJPEAU_D3DKMT_DDISPLAY_ENUM2@@@Z
 *     ?DxgkDDisplayEnumCoreLegacy@@YAJPEAU_D3DKMT_DDISPLAY_ENUM@@@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?DxgkpStopRenderAndSessionDisplayAdapters@@YAJAEAW4_DXGK_DIAG_BDD_FALLBACK_STAGE@@@Z
 *     ?EffectivePowerModeChangeCallback@DXGGLOBAL@@SAXW4_PO_EFFECTIVE_POWER_MODE@@PEAX@Z
 *     ?EnableDisplayTelemetryProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?EnableDriverDiagnosticsTelemetryProviderImpl@@YAXKK_K@Z
 *     ?EnableDxgkrnlTelemetryProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?ForceGpupTdr@@YAJPEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?GetDiagnosticsBuffer@@YAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@IH@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Initialize@DISPLAYSTATECHECKER@@QEAAJW4_D3DKMT_BLACK_SCREEN_DETECTION_TRIGGER@@HPEBDU_GUID@@@Z
 *     ?NodeUsageTelemetryThread@DXGGLOBAL@@CAXPEAX@Z
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 *     ?WnfScreenOnCallback@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 *     DxgkCompleteTopologyTransition
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 *     DxgkGetDisplayConfigBufferSizes
 *     DxgkInternalDeviceIoctl
 *     DxgkPreSessionDisconnected
 *     DxgkProcessLockScreen
 *     DxgkQueryVidPnExclusiveOwnership
 *     DxgkStartPnPStop
 *     DxgkTrimProcessCommitment
 *     DxgpAcquireExclusiveEngineAccessImpl
 * Callees:
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?CanEnumerateAdapter@DXGSESSIONDATA@@QEBA_NPEAVDXGADAPTER@@@Z
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::IterateAdaptersWithCallback(
        __int64 a1,
        __int64 (__fastcall *a2)(_QWORD *, __int64),
        __int64 a3,
        int a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // rbp
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // r14
  unsigned int v13; // r12d
  _QWORD *v14; // rcx
  _QWORD *v15; // r13
  _QWORD *v16; // rdx
  _QWORD *v17; // rsi
  signed __int64 v18; // rax
  signed __int64 v19; // rcx
  signed __int64 v20; // rtt
  struct DXGPROCESS *v21; // rbx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v24; // rax
  __int64 v25; // rax
  struct DXGPROCESS *v26; // rax
  struct DXGPROCESS *Current; // rax
  __int64 v28; // rax
  bool CanEnumerateAdapter; // al
  struct DXGTHREAD *v31; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *v33; // rax
  struct DXGADAPTER *v34; // rdx
  __int64 v35; // r8
  _QWORD *v36; // [rsp+50h] [rbp-68h]
  DXGADAPTERLISTLOCK *v37[11]; // [rsp+60h] [rbp-58h] BYREF
  struct DXGPROCESS *v38; // [rsp+C0h] [rbp+8h] BYREF
  __int64 (__fastcall *v39)(_QWORD *, __int64); // [rsp+C8h] [rbp+10h]
  __int64 v40; // [rsp+D0h] [rbp+18h]
  int v41; // [rsp+D8h] [rbp+20h] BYREF

  v40 = a3;
  v39 = a2;
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v37, (struct DXGADAPTERLISTLOCK *)(a1 + 680));
  v10 = 0LL;
  if ( (PEPROCESS)PsGetCurrentProcess(v7, v6) == PsInitialSystemProcess )
  {
    SessionData = 0LL;
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
  }
  if ( a4 == 5 )
  {
    v41 = 0;
    Current = DXGPROCESS::GetCurrent(v9, v8);
    if ( !Current
      || (v28 = *((_QWORD *)Current + 11)) == 0
      || ((*(void (__fastcall **)(_QWORD, _QWORD, int *))(v28 + 240))(0LL, 0LL, &v41), !v41) )
    {
      v13 = 0;
      goto LABEL_26;
    }
  }
  v13 = 0;
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v37);
  v14 = (_QWORD *)(a1 + 808);
  v15 = *(_QWORD **)(a1 + 808);
  v36 = (_QWORD *)(a1 + 808);
LABEL_5:
  while ( 2 )
  {
    if ( v15 != v14 && v15 && !v13 )
    {
      v16 = v15;
      v17 = v15;
      v15 = (_QWORD *)*v15;
      _m_prefetchw(v16 + 3);
      v18 = v16[3];
      do
      {
        v14 = v36;
        if ( !v18 )
        {
          goto LABEL_5;
        }
        v19 = v18 + 1;
        v20 = v18;
        v18 = _InterlockedCompareExchange64(v16 + 3, v18 + 1, v18);
      }
      while ( v20 != v18 );
      if ( a4 != 4 )
      {
        if ( a4 == 5 )
        {
          if ( !DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)v17)
            && ((struct DXGPROCESS *)v17[405] != v10 || *((_DWORD *)v17 + 1235) | *(_DWORD *)(v35 + 4944)) )
          {
            goto LABEL_21;
          }
          CanEnumerateAdapter = DxgkpCanEnumerateAdapter(SessionData, v34);
        }
        else
        {
          if ( a4 == 1 )
          {
            if ( (struct DXGPROCESS *)v17[404] == v10 )
            {
              goto LABEL_21;
            }
          }
          else if ( a4 == 2 && (struct DXGPROCESS *)v17[405] == v10 || a4 == 3 && (struct DXGPROCESS *)v17[404] != v10 )
          {
            goto LABEL_21;
          }
          if ( !SessionData )
          {
            goto LABEL_20;
          }
          CanEnumerateAdapter = DXGSESSIONDATA::CanEnumerateAdapter(SessionData, (struct DXGADAPTER *)v16);
        }
        if ( !CanEnumerateAdapter )
        {
          goto LABEL_21;
        }
        goto LABEL_20;
      }
      if ( (struct DXGPROCESS *)v17[405] != v10
        && ((struct DXGPROCESS *)v17[404] == v10
         || SessionData && !DXGSESSIONDATA::CanEnumerateAdapter(SessionData, (struct DXGADAPTER *)v16)) )
      {
        goto LABEL_21;
      }
      v21 = *(struct DXGPROCESS **)((char *)v17 + 4940);
      v38 = v10;
      CurrentProcess = PsGetCurrentProcess(v19, v16);
      ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
      v10 = (struct DXGPROCESS *)ProcessDxgProcess;
      if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
      {
        v31 = DXGTHREAD::GetCurrent();
        if ( v31 )
        {
          v24 = (struct DXGPROCESS *)*((_QWORD *)v31 + 3);
          if ( v24 )
          {
            goto LABEL_17;
          }
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          v33 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
          v24 = DXGGLOBAL::SearchDxgThreadList(v33, CurrentThread);
          if ( v24 )
          {
            goto LABEL_17;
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
      if ( !v10 )
      {
        goto LABEL_42;
      }
      v24 = v10;
LABEL_17:
      v25 = *((_QWORD *)v24 + 11);
      v10 = 0LL;
      if ( v25 )
      {
        (*(void (__fastcall **)(_QWORD, struct DXGPROCESS **, _QWORD))(v25 + 240))(0LL, &v38, 0LL);
        v26 = v38;
        goto LABEL_19;
      }
LABEL_42:
      v26 = v10;
      v38 = v10;
LABEL_19:
      if ( v26 != v21 )
      {
LABEL_21:
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v17);
        v14 = v36;
        continue;
      }
LABEL_20:
      v13 = v39(v17, v40);
      goto LABEL_21;
    }
    break;
  }
LABEL_26:
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v37);
  return v13;
}

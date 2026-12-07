/*
 * XREFs of ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 * Callers:
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_OnChangePowerOnStage2@MonitorUsb4State@DxgMonitor@@AEAAXXZ
 *     ?_ReactivateParkedUsb4PoFxRefs@MONITOR_MGR@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAJU_LUID@@I@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?Assign@USB4POFXREF_REF_ACCESSOR@DxgMonitor@@QEAAXPEAVUsb4HostRouterPoFxRefv2@2@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmUpdateTargetConnectionId@@YAJQEAXI@Z
 *     ?Release@USB4POFXREF_REF_ACCESSOR@DxgMonitor@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_DEVICE_OBJECT@@@Z
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_6986331782c4a1d23c250123faef507d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _tlgKeywordOn
 *     DpiPollDisplayChildren
 *     DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b___
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyMonitorChange
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall USB4_POWERON_WORK_QUEUE::_HandlePowerOnInternal(USB4_POWERON_WORK_QUEUE *this, const struct _GUID **a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  struct DXGADAPTER *v4; // rdi
  LARGE_INTEGER *v5; // rcx
  ULONG i; // ebx
  LARGE_INTEGER v7; // r8
  DxgMonitor::Usb4HostRouterPoFxRefv2 *v8; // r15
  LARGE_INTEGER v9; // rcx
  MONITOR_MGR *v10; // rcx
  LARGE_INTEGER *v11; // rcx
  ULONG j; // ebx
  DxgMonitor::MonitorUsb4State *v13; // rcx
  LARGE_INTEGER v14; // rcx
  ULONG v15; // ebx
  void *v16; // rbx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  _BYTE v23[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+5Ch] [rbp-A4h]
  LARGE_INTEGER *v27; // [rsp+60h] [rbp-A0h] BYREF
  DxgkCompositionObject *v28; // [rsp+68h] [rbp-98h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v29; // [rsp+70h] [rbp-90h] BYREF
  ULONG LowPart; // [rsp+78h] [rbp-88h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp-80h] BYREF
  struct DXGADAPTER *v32[2]; // [rsp+88h] [rbp-78h] BYREF
  char v33[8]; // [rsp+98h] [rbp-68h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v34; // [rsp+A0h] [rbp-60h]
  void *v35; // [rsp+A8h] [rbp-58h] BYREF
  DxgMonitor::Usb4HostRouterPoFxRefv2 *v36; // [rsp+B0h] [rbp-50h]
  _QWORD v37[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v38; // [rsp+D0h] [rbp-30h] BYREF
  int *v39; // [rsp+E0h] [rbp-20h]
  LARGE_INTEGER **v40; // [rsp+E8h] [rbp-18h]
  _BYTE v41[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v42[144]; // [rsp+120h] [rbp+20h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  v27 = (LARGE_INTEGER *)a2;
  v25 = 0;
  v26 = -1;
  v24 = 0;
  v28 = 0LL;
  CDisplayScenarioContextScope::CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v33, a2 + 1);
  v29 = v34;
  if ( (unsigned int)Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)dword_1401685B8 > 5
    && tlgKeywordOn((__int64)&dword_1401685B8, 4096LL) )
  {
    LowPart = v27[4].LowPart;
    Interval = v27[3];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v27,
      byte_14014AF6D,
      v2,
      v3,
      (__int64)&Interval,
      (__int64)&LowPart);
  }
  *(_QWORD *)&v38 = &v25;
  *((_QWORD *)&v38 + 1) = &v29;
  v39 = &v24;
  v40 = &v27;
  DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b_((__int64)v41, &v38);
  v32[0] = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v32, (const struct _LUID *)&v27[3]) )
  {
    v4 = v32[0];
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v38, v32[0], 1);
    if ( *((_DWORD *)v4 + 50) == 1 )
    {
      v5 = v27;
      for ( i = 0; i < v27[4].LowPart; ++i )
      {
        v7 = v5[5];
        v35 = retaddr;
        v8 = 0LL;
        v36 = 0LL;
        MONITOR_MGR::AcquireMonitorExclusive(v37, (__int64)v4, *(_DWORD *)(v7.QuadPart + 4LL * i), 0);
        if ( v37[0] )
        {
          DxgMonitor::USB4POFXREF_REF_ACCESSOR::Assign(
            (DxgMonitor::USB4POFXREF_REF_ACCESSOR *)&v35,
            *(struct DxgMonitor::Usb4HostRouterPoFxRefv2 **)(*(_QWORD *)(v37[0] + 264LL) + 80LL));
          v8 = v36;
        }
        else
        {
          WdLogSingleEntry3(2LL, *(unsigned int *)(v27[5].QuadPart + 4LL * i), 1LL, v24);
          v9 = v27[5];
          WdLogGlobalForLineNumber = 422;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Could not find target 0x%I64 for adapter 0x%I64, status 0x%I64",
            *(unsigned int *)(v9.QuadPart + 4LL * i),
            1LL,
            v24,
            0LL,
            0LL);
          if ( !v25 )
          {
            v26 = *(_DWORD *)(v27[5].QuadPart + 4LL * i);
            v25 = 5;
          }
        }
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v37);
        if ( v8 )
        {
          DxgMonitor::Usb4HostRouterPoFxRefv2::AddUsb4HRPowerRef(
            v8,
            (struct _LUID)v27[3],
            *(_DWORD *)(v27[5].QuadPart + 4LL * i));
        }
        DxgMonitor::USB4POFXREF_REF_ACCESSOR::Release((DxgMonitor::USB4POFXREF_REF_ACCESSOR *)&v35);
        v5 = v27;
      }
      if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
      {
        v10 = *(MONITOR_MGR **)(*((_QWORD *)v4 + 404) + 112LL);
        if ( v10 )
        {
          MONITOR_MGR::_ReactivateParkedUsb4PoFxRefs(v10);
        }
      }
      v11 = v27;
      for ( j = 0; j < v27[4].LowPart; ++j )
      {
        MONITOR_MGR::AcquireMonitorExclusive(v37, (__int64)v4, *(_DWORD *)(v11[5].QuadPart + 4LL * j), 0);
        if ( v37[0] )
        {
          v13 = *(DxgMonitor::MonitorUsb4State **)(v37[0] + 264LL);
          if ( *((_BYTE *)v13 + 8) )
          {
            DxgMonitor::MonitorUsb4State::_OnChangePowerOnStage2(v13);
          }
        }
        else
        {
          WdLogSingleEntry3(2LL, *(unsigned int *)(v27[5].QuadPart + 4LL * j), 1LL, v24);
          v14 = v27[5];
          WdLogGlobalForLineNumber = 465;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Could not find target 0x%I64 for adapter 0x%I64, status 0x%I64",
            *(unsigned int *)(v14.QuadPart + 4LL * j),
            1LL,
            v24,
            0LL,
            0LL);
          if ( !v25 )
          {
            v26 = *(_DWORD *)(v27[5].QuadPart + 4LL * j);
            v25 = 12;
          }
        }
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v37);
        v11 = v27;
      }
      v15 = 0;
      if ( v11[4].LowPart )
      {
        do
        {
          DmmUpdateTargetConnectionId(v4, *(_DWORD *)(v11[5].QuadPart + 4LL * v15));
          v11 = v27;
          ++v15;
        }
        while ( v15 < v27[4].LowPart );
      }
      DxgkNotifyMonitorChange((__int128 *)v29);
      Interval.QuadPart = -4000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      v16 = (void *)*((_QWORD *)v4 + 27);
      ObfReferenceObject(v16);
      wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::reset(
        (__int64 *)&v28,
        (__int64)v16);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v38);
      v17 = DpiPollDisplayChildren((__int64)v28, 0xCu, (__int128 *)v29);
      v24 = v17;
      if ( v17 >= 0 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v42, v4, 0LL);
        v19 = COREADAPTERACCESS::AcquireExclusive((__int64)v42, 1, 0);
        v24 = v19;
        if ( v19 >= 0 )
        {
          v23[0] = 0;
          v20 = DmmPowerOnOffTargetsFromSourceIfNecessary((PERESOURCE *)v4, 0, (struct _DMM_SET_TIMING_RESULT *)v23);
          v24 = v20;
          if ( v20 >= 0 )
          {
            DmmHandleSetTimingsResult((DXGADAPTER ***)v4, (struct _DMM_SET_TIMING_RESULT *)v23, v29);
            v21 = v25;
            if ( !v25 )
            {
              v21 = 1;
            }
          }
          else
          {
            WdLogSingleEntry2(2LL, 1LL, v20);
            WdLogGlobalForLineNumber = 526;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DmmPowerOnOffTargetsFromSourceIfNecessary failed for adapter 0x%I64 after processing, status 0x%I64",
              1LL,
              v24,
              0LL,
              0LL,
              0LL);
            v21 = v25;
            if ( !v25 )
            {
              v21 = 7;
            }
          }
          v25 = v21;
        }
        else
        {
          WdLogSingleEntry2(2LL, 1LL, v19);
          WdLogGlobalForLineNumber = 516;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to acquire exclusive for adapter 0x%I64 after processing, status 0x%I64",
            1LL,
            v24,
            0LL,
            0LL,
            0LL);
          if ( !v25 )
          {
            v25 = 20;
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
      }
      else
      {
        WdLogSingleEntry2(2LL, 1LL, v17);
        WdLogGlobalForLineNumber = 505;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire exclusive for adapter 0x%I64 after processing, status 0x%I64",
          1LL,
          v24,
          0LL,
          0LL,
          0LL);
        v18 = v25;
        if ( !v25 )
        {
          v18 = 19;
        }
        v25 = v18;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, v27[3].HighPart, v27[3].LowPart);
      WdLogGlobalForLineNumber = 402;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter with luid 0x%08I64x%08I64x is not active",
        v27[3].HighPart,
        v27[3].LowPart,
        0LL,
        0LL,
        0LL);
      v22 = v25;
      if ( !v25 )
      {
        v22 = 13;
      }
      v25 = v22;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v38);
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, v27[3].HighPart, v27[3].LowPart);
    WdLogGlobalForLineNumber = 389;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Could not find adapter with luid 0x%08I64x%08I64x",
      v27[3].HighPart,
      v27[3].LowPart,
      0LL,
      0LL,
      0LL);
    if ( !v25 )
    {
      v25 = 2;
    }
  }
  DXGADAPTER_REFERENCE::Assign(v32, 0LL);
  DXGKCALLONEXIT__lambda_6986331782c4a1d23c250123faef507d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v41);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v33);
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>(&v28);
}

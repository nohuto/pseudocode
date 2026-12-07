/*
 * XREFs of ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??1?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkCallDriverIoControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KEPEA_K@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetDeviceObjectPointerSessionAware
 *     McTemplateK0q_EtwWriteTransfer
 *     memcmp
 *     memset
 */

__int64 __fastcall MONITOR_MGR::_HandleMonitorPnPNotification(_QWORD *NotificationStructure, PVOID Context)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v5; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rsi
  int DeviceObjectPointerSessionAware; // eax
  int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // r8
  bool v18; // zf
  __int64 v19; // rcx
  __int64 v20; // r8
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // r12
  struct DXGADAPTER *v22; // rdi
  __int64 v23; // r15
  int v24; // eax
  int v25; // eax
  MONITOR_MGR *v26; // rdi
  int MonitorInstance; // eax
  DXGMONITOR *v28; // rbx
  __int64 v29; // rdx
  int v30; // eax
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h]
  char v34; // [rsp+50h] [rbp-B0h]
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-A0h] BYREF
  DXGMONITOR *v37; // [rsp+68h] [rbp-98h]
  _BYTE v38[8]; // [rsp+70h] [rbp-90h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v39; // [rsp+78h] [rbp-88h]
  struct DXGADAPTER *InputBuffer[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v41[4]; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+A0h] [rbp-60h]
  _QWORD v43[14]; // [rsp+B0h] [rbp-50h] BYREF
  int v44; // [rsp+120h] [rbp+20h]
  _BYTE v45[144]; // [rsp+130h] [rbp+30h] BYREF

  v38[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v38, 0LL, 2u, 0);
  v5 = v39;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 7061;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v3, &EventProfilerEnter, v4, 7061);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 7061);
  WdLogNewEntry5_WdTrace(v7, v6, v8);
  WdLogGlobalForLineNumber = 4616;
  if ( !NotificationStructure )
  {
    goto LABEL_10;
  }
  v9 = *(_QWORD *)&GUID_DEVINTERFACE_MONITOR_DRIVER.Data1 - *(_QWORD *)((char *)NotificationStructure + 20);
  if ( *(_QWORD *)&GUID_DEVINTERFACE_MONITOR_DRIVER.Data1 == *(_QWORD *)((char *)NotificationStructure + 20) )
  {
    v9 = *(_QWORD *)GUID_DEVINTERFACE_MONITOR_DRIVER.Data4 - *(_QWORD *)((char *)NotificationStructure + 28);
  }
  if ( v9 )
  {
    WdLogSingleEntry1(2LL, (__int64)NotificationStructure + 20);
    WdLogGlobalForLineNumber = 4635;
LABEL_10:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v32);
    }
    LODWORD(v12) = -1073741811;
    goto LABEL_52;
  }
  v13 = NotificationStructure[5];
  DeviceObject = 0LL;
  Object = 0LL;
  DeviceObjectPointerSessionAware = DxgkGetDeviceObjectPointerSessionAware(
                                      (UNICODE_STRING *)v13,
                                      0LL,
                                      &Object,
                                      &DeviceObject);
  v15 = DeviceObjectPointerSessionAware;
  LODWORD(v12) = -1073741772;
  if ( DeviceObjectPointerSessionAware == -1073741772 )
  {
    WdLogSingleEntry1(7LL, *(_QWORD *)(v13 + 8));
    WdLogGlobalForLineNumber = 4657;
LABEL_16:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    v18 = v34 == 0;
LABEL_49:
    if ( !v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v32);
    }
    goto LABEL_52;
  }
  if ( DeviceObjectPointerSessionAware >= 0 )
  {
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
    ObfDereferenceObject(DeviceAttachmentBaseRef);
    v42 = 0LL;
    *(_OWORD *)InputBuffer = 0LL;
    *(_OWORD *)v41 = 0LL;
    v12 = DxgkCallDriverIoControl(DeviceObject, 0x232407u, InputBuffer, 0x28u, InputBuffer, 0x28u);
    ObfDereferenceObject(Object);
    if ( (int)v12 < 0 )
    {
      WdLogSingleEntry2(3LL, *(_QWORD *)(v13 + 8), v12);
      WdLogGlobalForLineNumber = 4718;
      goto LABEL_16;
    }
    v22 = InputBuffer[0];
    v23 = v41[0];
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v45, InputBuffer[0], 0LL);
    v24 = memcmp(&GUID_DEVICE_INTERFACE_ARRIVAL, (char *)NotificationStructure + 4, 0x10uLL);
    v25 = COREADAPTERACCESS::AcquireExclusive((__int64)v45, 2 - (unsigned int)(v24 != 0), 0);
    LODWORD(v12) = v25;
    if ( v25 < 0 )
    {
      if ( v25 != -1073741130 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4741;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4744;
      goto LABEL_48;
    }
    if ( !*((_QWORD *)v22 + 404) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4753;
    }
    v26 = *(MONITOR_MGR **)(*((_QWORD *)v22 + 404) + 112LL);
    if ( !v26 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4755;
    }
    v43[0] = &MonitorEventDeferral::`vftable';
    memset(&v43[2], 0, 0x60uLL);
    v44 = 0;
    v43[1] = ((unsigned __int64)v26 + 8) & -(__int64)(v26 != 0LL);
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)&DeviceObject, 0LL);
    MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v26, v23, 1, (struct MONITOR_REF_ACCESSOR *)&DeviceObject);
    LODWORD(v12) = MonitorInstance;
    if ( MonitorInstance < 0 )
    {
      if ( MonitorInstance == -1073741275 )
      {
        WdLogSingleEntry2(3LL, v23, (__int64)v26);
        LODWORD(v12) = 0;
        WdLogGlobalForLineNumber = 4822;
      }
      else
      {
        WdLogSingleEntry3(2LL, v23, (__int64)v26, MonitorInstance);
        WdLogGlobalForLineNumber = 4833;
      }
      goto LABEL_47;
    }
    v28 = v37;
    if ( !v37 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4766;
    }
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&Object, (__int64)v28, 1);
    if ( *(PDEVICE_OBJECT *)(*((_QWORD *)v28 + 25) + 8LL) == DeviceAttachmentBaseRef )
    {
      v29 = *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1 - *(_QWORD *)((char *)NotificationStructure + 4);
      if ( *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1 == *(_QWORD *)((char *)NotificationStructure + 4) )
      {
        v29 = *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4 - *(_QWORD *)((char *)NotificationStructure + 12);
      }
      if ( v29 )
      {
        LODWORD(v12) = memcmp(&GUID_DEVICE_INTERFACE_REMOVAL, (char *)NotificationStructure + 4, 0x10uLL) != 0
                     ? 0xC000000D
                     : 0;
        goto LABEL_43;
      }
      v30 = DXGMONITOR::_OnMonitorFunctionDriverArrival(
              v28,
              (PCUNICODE_STRING)v13,
              (struct DxgMonitor::IMonitorDeferredEventSource *)v43,
              v5);
      MONITOR_MGR::_LogMonitorPresentEvent((__int64)v26, 3, v23, v30, 0LL);
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)v26);
      WdLogGlobalForLineNumber = 4783;
    }
    LODWORD(v12) = 0;
LABEL_43:
    RESOURCE_LOCK<DXGMONITOR>::~RESOURCE_LOCK<DXGMONITOR>((__int64 *)&Object);
LABEL_47:
    MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)v43, v5);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&DeviceObject);
    MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)v43);
LABEL_48:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v45);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    v18 = v34 == 0;
    goto LABEL_49;
  }
  WdLogSingleEntry2(2LL, *(_QWORD *)(v13 + 8), DeviceObjectPointerSessionAware);
  WdLogGlobalForLineNumber = 4667;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v32);
  }
  LODWORD(v12) = v15;
LABEL_52:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v38);
  return (unsigned int)v12;
}

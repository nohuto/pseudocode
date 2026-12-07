/*
 * XREFs of ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??4MONITOR_REF_ACCESSOR@@QEAAAEAV0@AEBV0@@Z
 *     ?_ChangeLIDStatus@DXGMONITOR@@QEAAX_N@Z
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_EnterMonitorPendingState@MONITOR_MGR@@QEAAXXZ
 *     ?_GetEmergencySimulatedMonitor@MONITOR_MGR@@QEAAJAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_InsertMonitorToList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_SetAttachedPhysicalMonitor@DXGMONITOR@@QEAAXAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?DestroyPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAX_N@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?UnregisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJXZ
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall MONITOR_MGR::_HandleCreatePhysicalMonitor(
        MONITOR_MGR *this,
        unsigned int a2,
        struct _DEVICE_OBJECT *a3,
        char a4,
        char a5,
        struct _DXGK_CONNECTION_USB4_INFO *a6,
        GUID *a7)
{
  __int64 v7; // r14
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v11; // r15
  int EmergencySimulatedMonitor; // eax
  int MonitorInstance; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  DXGMONITOR *v17; // rdi
  int v18; // ebx
  __int64 v19; // rax
  __int64 v21; // rax
  _QWORD *v22; // r9
  int SourceConnectedToTargetInClientVidPn; // eax
  int PhysicalMonitor; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  void **v29; // r8
  __int64 v30; // rax
  void **v31; // rdx
  DxgMonitor::MonitorUsb4State *v32; // rcx
  char v33; // cl
  char v34; // r8
  void *v35; // [rsp+40h] [rbp-41h] BYREF
  __int64 v36; // [rsp+48h] [rbp-39h]
  void *v37; // [rsp+50h] [rbp-31h] BYREF
  DXGMONITOR *v38; // [rsp+58h] [rbp-29h]
  void *v39; // [rsp+60h] [rbp-21h] BYREF
  __int64 v40; // [rsp+68h] [rbp-19h]
  void *v41; // [rsp+70h] [rbp-11h] BYREF
  DXGMONITOR *v42; // [rsp+78h] [rbp-9h]
  void *retaddr; // [rsp+C8h] [rbp+47h]
  unsigned int v44; // [rsp+D8h] [rbp+57h] BYREF

  v7 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 834;
  }
  if ( *((_BYTE *)this + 21) && (Microsoft_Windows_DxgKrnlEnableBits & 4) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(
      (__int64)this,
      &Dxgk_PerfTrack_DMM_Hotplug_Monitor_Set_VideoMode_Start,
      (__int64)a3,
      v7);
  }
  v11 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a7;
  MONITOR_MGR::_IssueMonitorEvent((__int64)this + 8, v7, 0, 0LL, 1, a7, 0);
  v39 = retaddr;
  v40 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v39);
  EmergencySimulatedMonitor = MONITOR_MGR::_GetEmergencySimulatedMonitor(this, (struct MONITOR_REF_ACCESSOR *)&v39);
  if ( EmergencySimulatedMonitor < 0 )
  {
    if ( EmergencySimulatedMonitor != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 873;
    }
    if ( v40 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 874;
    }
  }
  else
  {
    if ( !v40 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 868;
    }
    MONITOR_MGR::_RemoveMonitorFromList(this, (const struct MONITOR_REF_ACCESSOR *)&v39);
  }
  v37 = retaddr;
  v38 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v37);
  v41 = retaddr;
  v42 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v41);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v7, 0, (struct MONITOR_REF_ACCESSOR *)&v41);
  v17 = v42;
  v18 = MonitorInstance;
  if ( MonitorInstance < 0 )
  {
    if ( v42 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 968;
    }
    if ( v18 != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 969;
    }
  }
  else
  {
    if ( !v42 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 888;
    }
    if ( v40 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 889;
    }
    if ( *((_DWORD *)v17 + 70) == 1 )
    {
      if ( *(struct _DEVICE_OBJECT **)(*((_QWORD *)v17 + 25) + 8LL) == a3 )
      {
        if ( *(_BYTE *)(*((_QWORD *)v17 + 33) + 8LL) )
        {
          v19 = WdLogNewEntry5_WdTrace(v15, v14, v16);
          *(_QWORD *)(v19 + 32) = v7;
          *(_QWORD *)(v19 + 24) = v17 != 0LL;
          WdLogGlobalForLineNumber = 911;
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v41);
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v39);
          return 0LL;
        }
        if ( a4 )
        {
          DXGMONITOR::_ChangeLIDStatus(v17, 1);
          v21 = *((_QWORD *)this + 3);
          if ( *(_DWORD *)(*(_QWORD *)(v21 + 16) + 420LL) == 32902 )
          {
            if ( DXGADAPTER::UsingSetTimingsFromVidPn(*(DXGADAPTER **)(v21 + 16)) )
            {
              SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(v22, v7, &v44);
              if ( SourceConnectedToTargetInClientVidPn == -1071774884
                || SourceConnectedToTargetInClientVidPn == -1071774912 )
              {
                ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout(*((ADAPTER_DISPLAY **)this + 3), 0LL, v11);
              }
            }
          }
          PhysicalMonitor = 0;
          goto LABEL_23;
        }
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
      v38 = v17;
      v17 = 0LL;
      v37 = v41;
      v42 = 0LL;
      MONITOR_MGR::_RemoveMonitorFromList(this, (const struct MONITOR_REF_ACCESSOR *)&v37);
    }
    else
    {
      MONITOR_REF_ACCESSOR::operator=((MONITOR_REF_ACCESSOR *)&v37, (__int64)v17 + 288);
      MONITOR_REF_ACCESSOR::Release((DXGMONITOR *)((char *)v17 + 288));
    }
  }
  v25 = (__int64)v38;
  if ( v38 )
  {
    if ( ((*((unsigned __int8 *)v38 + 176) >> 1) & 1) != (a4 != 0) )
    {
      WdLogSingleEntry0(1LL);
      v25 = (__int64)v38;
      WdLogGlobalForLineNumber = 979;
    }
    DxgMonitor::MonitorPnpState::UnregisterPnPTargetDeviceNotification(
      *(DxgMonitor::MonitorPnpState **)(v25 + 200),
      v25,
      v16);
    v32 = (DxgMonitor::MonitorUsb4State *)*((_QWORD *)v38 + 33);
    if ( *((_BYTE *)v32 + 8) )
    {
      DxgMonitor::MonitorUsb4State::DestroyPowerConnectionWithUsb4Stack(v32, 0);
    }
  }
  v35 = retaddr;
  v36 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v35);
  PhysicalMonitor = MONITOR_MGR::_CreatePhysicalMonitor(
                      this,
                      v7,
                      a3,
                      a4,
                      a5,
                      (struct MONITOR_REF_ACCESSOR *)&v35,
                      a6,
                      v11);
  if ( PhysicalMonitor < 0 )
  {
    if ( v36 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1075;
    }
    if ( v38 )
    {
      MONITOR_MGR::_HandleCreateMonitorStep2(
        this,
        v7,
        (const struct MONITOR_REF_ACCESSOR *)&v37,
        (const struct MONITOR_REF_ACCESSOR *)&v35,
        (GUID *)v11);
    }
    if ( v40 )
    {
      MONITOR_MGR::_InsertMonitorToList(this, (const struct MONITOR_REF_ACCESSOR *)&v39);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 4) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &Dxgk_PerfTrack_DMM_Hotplug_Monitor_Set_VideoMode_Cancel, v27, v7);
    }
  }
  else
  {
    v28 = v36;
    if ( !v36 )
    {
      WdLogSingleEntry0(1LL);
      v28 = v36;
      WdLogGlobalForLineNumber = 1009;
    }
    if ( v17 )
    {
      v33 = *((_BYTE *)v17 + 176) ^ (*(_BYTE *)(v28 + 176) ^ *((_BYTE *)v17 + 176)) & 2;
      *((_BYTE *)v17 + 176) = v33;
      v34 = v33 ^ (*(_BYTE *)(v36 + 176) ^ v33) & 4;
      *((_BYTE *)v17 + 176) = v34;
      *(_BYTE *)(v36 + 176) ^= (v34 ^ *(_BYTE *)(v36 + 176)) & 0x20;
      DXGMONITOR::_SetAttachedPhysicalMonitor(v17, (const struct MONITOR_REF_ACCESSOR *)&v35);
    }
    else
    {
      MONITOR_MGR::_InsertMonitorToList(this, (const struct MONITOR_REF_ACCESSOR *)&v35);
    }
    if ( MONITOR_MGR::_DelayNotifyClient )
    {
      v30 = v36;
      if ( *(_QWORD *)(v36 + 376) )
      {
        WdLogSingleEntry0(1LL);
        v30 = v36;
        WdLogGlobalForLineNumber = 1058;
      }
      *(_BYTE *)(v30 + 360) = 1;
      v31 = &v39;
      if ( v38 )
      {
        v31 = &v37;
      }
      MONITOR_REF_ACCESSOR::operator=((MONITOR_REF_ACCESSOR *)(v36 + 368), (__int64)v31);
      MONITOR_MGR::_EnterMonitorPendingState(this);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
      PhysicalMonitor = 0;
      goto LABEL_23;
    }
    v29 = &v39;
    if ( v38 )
    {
      v29 = &v37;
    }
    PhysicalMonitor = MONITOR_MGR::_HandleCreateMonitorStep2(
                        this,
                        v7,
                        (const struct MONITOR_REF_ACCESSOR *)v29,
                        (const struct MONITOR_REF_ACCESSOR *)&v35,
                        (GUID *)v11);
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v35);
LABEL_23:
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v41);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v37);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v39);
  return (unsigned int)PhysicalMonitor;
}

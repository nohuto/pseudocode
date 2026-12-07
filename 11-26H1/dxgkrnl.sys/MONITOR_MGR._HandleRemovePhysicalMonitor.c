/*
 * XREFs of ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??4MONITOR_REF_ACCESSOR@@QEAAAEAV0@AEBV0@@Z
 *     ?_ChangeLIDStatus@DXGMONITOR@@QEAAX_N@Z
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?ReportHdpDeparture@RAPID_HPD_MANAGER_2@@QEAAEPEAVDXGADAPTER@@IE@Z
 *     ?ReportHpdDepartureSkipped@MonitorUsb4State@DxgMonitor@@QEAAXXZ
 *     _tlgKeywordOn
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MONITOR_MGR::_HandleRemovePhysicalMonitor(MONITOR_MGR *this, unsigned int a2, char a3, GUID *a4)
{
  __int64 v4; // r14
  int MonitorInstance; // ebx
  DXGMONITOR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned __int8 v14; // bl
  struct DXGADAPTER *v15; // rdi
  struct DXGGLOBAL *Global; // rax
  unsigned __int8 v17; // al
  DXGMONITOR *v18; // rbx
  char v19; // r15
  int v20; // edi
  DxgMonitor::MonitorUsb4State *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  DXGMONITOR *v27; // rdx
  __int64 v28; // r9
  __int128 v30; // [rsp+40h] [rbp-20h] BYREF
  DXGMONITOR *v31[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v32; // [rsp+98h] [rbp+38h] BYREF

  v4 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1472;
  }
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v31, 0LL);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v4, 0, (struct MONITOR_REF_ACCESSOR *)v31);
  if ( MonitorInstance < 0 )
  {
    WdLogSingleEntry2(2LL, v4, (__int64)this);
    WdLogGlobalForLineNumber = 1486;
    goto LABEL_26;
  }
  v9 = v31[1];
  if ( !v31[1] )
  {
    WdLogSingleEntry0(1LL);
    v9 = v31[1];
    WdLogGlobalForLineNumber = 1497;
  }
  if ( (*((_BYTE *)v9 + 176) & 2) != 0 )
  {
    DXGMONITOR::_ChangeLIDStatus(v9, 0);
    if ( a3 )
    {
      v13 = WdLogNewEntry5_WdTrace(v11, v10, v12);
      MonitorInstance = 0;
      *(_QWORD *)(v13 + 24) = v4;
      *(_QWORD *)(v13 + 32) = this;
      WdLogGlobalForLineNumber = 1509;
      goto LABEL_26;
    }
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = *(_BYTE *)(*((_QWORD *)v31[1] + 33) + 8LL);
    v15 = *(struct DXGADAPTER **)(*((_QWORD *)this + 3) + 16LL);
    Global = DXGGLOBAL::GetGlobal();
    v17 = RAPID_HPD_MANAGER_2::ReportHdpDeparture(*((RAPID_HPD_MANAGER_2 **)Global + 38219), v15, v4, v14);
    v18 = v31[1];
    v19 = v17;
    goto LABEL_12;
  }
  v18 = v31[1];
  v19 = 0;
  v21 = (DxgMonitor::MonitorUsb4State *)*((_QWORD *)v31[1] + 33);
  if ( !*((_BYTE *)v21 + 8) || !*((_BYTE *)v21 + 56) )
  {
LABEL_12:
    v20 = *((_DWORD *)v18 + 70);
    if ( v20 == 1 )
    {
      if ( (int)MONITOR_MGR::_RemoveMonitorFromList(this, (const struct MONITOR_REF_ACCESSOR *)v31) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1579;
      }
      v27 = v31[1];
      v20 = 1;
      v28 = (-(__int64)(*(_DWORD *)(*((_QWORD *)v31[1] + 30) + 16LL) != 0) & 3) + 2;
    }
    else
    {
      v30 = *(_OWORD *)v31;
      v31[1] = 0LL;
      MONITOR_REF_ACCESSOR::operator=((MONITOR_REF_ACCESSOR *)v31, (__int64)v18 + 288);
      MONITOR_REF_ACCESSOR::Release((DXGMONITOR *)((char *)v18 + 288));
      if ( !v31[1] )
      {
        WdLogSingleEntry2(2LL, v4, (__int64)this);
        WdLogGlobalForLineNumber = 1563;
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v30);
        MonitorInstance = -1073741275;
        goto LABEL_26;
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v30);
      v27 = v31[1];
      v28 = 3LL;
    }
    MONITOR_MGR::_IssueMonitorEvent((__int64)this + 8, *((_DWORD *)v27 + 45), 0, v28, v20, a4, v19);
    MonitorInstance = MONITOR_MGR::_DestroyPhysicalMonitor(
                        this,
                        (const struct MONITOR_REF_ACCESSOR *)v31,
                        (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a4);
    goto LABEL_26;
  }
  DxgMonitor::MonitorUsb4State::ReportHpdDepartureSkipped(v21);
  DxgkLogCodePointPacket(
    0x7Bu,
    *((_DWORD *)v31[1] + 45),
    0,
    0,
    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 412LL));
  if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 4096LL) )
  {
    *(_QWORD *)&v30 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 412LL);
    v32 = *((_DWORD *)v31[1] + 45);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v32,
      byte_14014A18B,
      v24,
      v25,
      (__int64)&v32,
      (__int64)&v30);
  }
  v26 = WdLogNewEntry5_WdTrace(v23, v22, v24);
  MonitorInstance = 128;
  *(_QWORD *)(v26 + 24) = v4;
  *(_QWORD *)(v26 + 32) = this;
  WdLogGlobalForLineNumber = 1538;
LABEL_26:
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v31);
  return (unsigned int)MonitorInstance;
}

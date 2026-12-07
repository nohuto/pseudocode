/*
 * XREFs of ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U3@U2@U2@U3@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@45445AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?CheckPendingReleaseVidPnOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?ReleasePendingVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkIncreaseMonitorUniqueness
 *     DxgkLogInternalTriageEvent
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MONITOR_MGR::_IssueMonitorEvent(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        int a5,
        GUID *a6,
        char a7)
{
  __int64 v7; // rax
  __int64 v12; // rcx
  struct _LUID *v13; // rdx
  struct DXGGLOBAL *Global; // rax
  __int64 v15; // r9
  int v16; // eax
  GUID *p_ActivityId; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rdi
  int v22; // [rsp+38h] [rbp-A9h]
  int v23; // [rsp+70h] [rbp-71h] BYREF
  unsigned int v24; // [rsp+74h] [rbp-6Dh]
  __int64 v25; // [rsp+78h] [rbp-69h] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp-61h] BYREF
  int v27; // [rsp+88h] [rbp-59h] BYREF
  int v28; // [rsp+8Ch] [rbp-55h] BYREF
  int v29; // [rsp+90h] [rbp-51h] BYREF
  struct _GUID *v30; // [rsp+98h] [rbp-49h] BYREF
  unsigned __int64 v31; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-31h]
  struct _GUID v34; // [rsp+B8h] [rbp-29h] BYREF
  GUID ActivityId; // [rsp+C8h] [rbp-19h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v33 = a4;
  v24 = a2;
  ADAPTER_DISPLAY::CheckPendingReleaseVidPnOwner(*(ADAPTER_DISPLAY **)(*(_QWORD *)(v7 + 16) + 3232LL));
  if ( a3 )
  {
    if ( a3 != 7 )
    {
      goto LABEL_15;
    }
  }
  else if ( !*(_BYTE *)(a1 + 13) )
  {
    a3 = 7;
  }
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v12 = *(_QWORD *)(a1 + 16);
  v26 = 0LL;
  DXGADAPTER::IsAdapterSessionized(*(DXGADAPTER **)(v12 + 16), v13, 0LL, &v26);
  v34 = 0LL;
  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v23 = 0;
    Global = DXGGLOBAL::GetGlobal();
    RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
      (struct DXGGLOBAL *)((char *)Global + 305656),
      0,
      (enum _DXGK_RAPID_HPD_TYPE *)&v23,
      &v34,
      0LL);
  }
  if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000080LL) )
  {
    v30 = &v34;
    v31 = v26;
    if ( a6 )
    {
      v16 = a6[2].Data4[4];
    }
    else
    {
      v16 = -1;
    }
    v27 = v16;
    p_ActivityId = &ActivityId;
    v28 = a5;
    v18 = *(_QWORD *)(a1 + 16);
    v32 = a4;
    if ( a6 )
    {
      p_ActivityId = a6;
    }
    v29 = a3;
    v19 = *(_QWORD *)(v18 + 16);
    v25 = *(_QWORD *)(v19 + 412);
    LODWORD(v26) = a2;
    LOWORD(v23) = 3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>>(
      v19,
      byte_14014A056,
      p_ActivityId,
      v15,
      (__int64)&v23,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v29,
      (__int64)&v32,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v31,
      (__int64 *)&v30);
  }
LABEL_15:
  if ( a3 <= 6 )
  {
    if ( a3 == 6 || !a3 )
    {
      goto LABEL_22;
    }
    if ( a3 == 1 || a3 == 2 )
    {
LABEL_23:
      if ( (unsigned int)a3 <= 3 )
      {
        goto LABEL_26;
      }
      goto LABEL_24;
    }
    if ( a3 == 3 || (unsigned int)(a3 - 4) <= 1 )
    {
      goto LABEL_22;
    }
LABEL_41:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3835;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Unknown monitor event was processed. This switch block should be updated to decide whether the monitor uniqueness is affected.",
      3835LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_23;
  }
  if ( a3 == 7 )
  {
LABEL_22:
    DxgkIncreaseMonitorUniqueness();
    goto LABEL_23;
  }
  if ( a3 != 8 && a3 != 9 )
  {
    if ( a3 == 10 || a3 == 11 )
    {
      goto LABEL_22;
    }
    if ( a3 != 12 )
    {
      goto LABEL_41;
    }
  }
LABEL_24:
  if ( (unsigned int)(a3 - 7) > 5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3843;
  }
LABEL_26:
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v25, (struct DXGFASTMUTEX *)(a1 + 208));
  v20 = *(_QWORD **)(a1 + 64);
  if ( v20 == (_QWORD *)(a1 + 64) )
  {
    v20 = 0LL;
  }
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v25);
  while ( v20 )
  {
    LOBYTE(v22) = a7;
    if ( ((int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, int, GUID *, int))v20[2])(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL),
           v24,
           v20[3],
           (unsigned int)a3,
           v33,
           a5,
           a6,
           v22) < 0 )
    {
      WdLogSingleEntry4(2LL, v20[2], v20[3], a3, v24);
      WdLogGlobalForLineNumber = 3887;
    }
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v25, (struct DXGFASTMUTEX *)(a1 + 208));
    v20 = (_QWORD *)*v20;
    if ( v20 == (_QWORD *)(a1 + 64) )
    {
      v20 = 0LL;
    }
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v25);
  }
  ADAPTER_DISPLAY::ReleasePendingVidPnSourceOwner(*(PERESOURCE ***)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) + 3232LL));
  return 0LL;
}

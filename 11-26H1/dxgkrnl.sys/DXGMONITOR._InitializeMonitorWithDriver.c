/*
 * XREFs of ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$TryReadData@K@MonitorDataStore@DxgMonitor@@AEBA_NW4MonitorDataStoreBehavior@1@PEBGAEAK@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_CheckPortraitFirstMonitorFromEDID@DXGMONITOR@@AEAAJXZ
 *     ?_CopyMonitorInformation@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_EvaluateUsageState@MonitorUsageState@DxgMonitor@@AEAA_NPEBUIMonitorDescriptor@2@@Z
 *     ?_PrepareDefaultMonitorConfiguration@DXGMONITOR@@AEAAXXZ
 *     ?_PrepareMonitorCCDName@DXGMONITOR@@AEAAJXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_RetrieveMonitorConfigurationFromMonitorStore@DXGMONITOR@@AEAAJXZ
 *     ?_UpdateLinkInfo@DXGMONITOR@@QEAAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?CreateDefaultMonitorProfile@MonitorModes@DxgMonitor@@QEAAJXZ
 *     ?GetVirtualMonitorInfo@DXGADAPTER@@QEAAJIPEAU_DXGK_IDD_VIRTUAL_MONITOR_INFO@@@Z
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?OnInitialized@MonitorColorState@DxgMonitor@@QEAAXXZ
 *     ?OnInitialized@MonitorDisplayPortState@DxgMonitor@@QEAAXXZ
 *     ?OnInitialized@MonitorGammaState@DxgMonitor@@QEAAXXZ
 *     ?OnInitialized@MonitorMipiDsiState@DxgMonitor@@QEAAJXZ
 *     ?OnInitialized@MonitorUsb4State@DxgMonitor@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnInitializePhysicalMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 *     ?OnInitializeSimulatedMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 *     ?ReadBoolWithDefault@MonitorDataStore@DxgMonitor@@UEBA_NW4MonitorDataStoreBehavior@2@PEBG_N@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::_InitializeMonitorWithDriver(
        DXGMONITOR *this,
        const struct MONITOR_REF_ACCESSOR *a2,
        struct DxgMonitor::IMonitorDeferredEventSource *a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  int v8; // eax
  int DefaultMonitorProfile; // esi
  char *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rcx
  char v16; // cl
  DXGADAPTER *v17; // rcx
  __int64 v18; // rcx
  char v19; // al
  __int64 v20; // rdx
  DxgMonitor::MonitorMipiDsiState *v21; // rcx
  int v23; // [rsp+30h] [rbp-20h] BYREF
  __int128 v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+48h] [rbp-8h]
  int v26; // [rsp+70h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 70) == 1 && *((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 842;
  }
  v8 = *((_DWORD *)this + 70);
  if ( v8 == 1 )
  {
    DefaultMonitorProfile = DxgMonitor::MonitorDescriptorState::OnInitializePhysicalMonitor(*((DxgMonitor::MonitorDescriptorState **)this
                                                                                            + 27));
    if ( DefaultMonitorProfile >= 0 )
    {
      DefaultMonitorProfile = DXGMONITOR::OnDescriptorUpdated(this, a3);
    }
    v10 = (char *)this + 168;
    v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL);
    if ( (*(_DWORD *)(v11 + 444) & 0x100) != 0 )
    {
      v12 = *(_QWORD *)(v11 + 3232);
      v13 = *((unsigned int *)this + 45);
      v26 = 0;
      v23 = 0;
      if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(*(_QWORD *)(v12 + 16) + 2504LL))(
             *(_QWORD *)(*(_QWORD *)(v12 + 16) + 2408LL),
             v13,
             &v26,
             &v23) >= 0 )
      {
        *((_DWORD *)this + 118) = v26;
        *((_DWORD *)this + 119) = v23;
      }
    }
LABEL_18:
    if ( DefaultMonitorProfile < 0 )
    {
      return (unsigned int)DefaultMonitorProfile;
    }
    goto LABEL_19;
  }
  v14 = *((_QWORD *)a2 + 1);
  if ( v14 )
  {
    MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)(v14 + 40));
    DefaultMonitorProfile = DXGMONITOR::_CopyMonitorInformation(this, a2);
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v14 + 40));
    v10 = (char *)this + 168;
    goto LABEL_18;
  }
  if ( v8 == 5 )
  {
    DxgMonitor::MonitorDescriptorState::OnInitializeSimulatedMonitor(*((DxgMonitor::MonitorDescriptorState **)this + 27));
    DXGMONITOR::_CheckPortraitFirstMonitorFromEDID(this);
  }
  v10 = (char *)this + 168;
  if ( *(int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL) + 3116LL) >= 1105 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 48LL))(*((_QWORD *)this + 24));
  }
  v15 = *((_QWORD *)this + 29);
  if ( !*(_DWORD *)(v15 + 120) )
  {
    DefaultMonitorProfile = DxgMonitor::MonitorModes::CreateDefaultMonitorProfile((_ERESOURCE *)v15);
    goto LABEL_18;
  }
LABEL_19:
  DefaultMonitorProfile = DXGMONITOR::_PrepareMonitorCCDName(this);
  if ( DefaultMonitorProfile >= 0 )
  {
    DXGMONITOR::_PrepareDefaultMonitorConfiguration(this);
    if ( *((_DWORD *)this + 70) != 1 )
    {
      goto LABEL_29;
    }
    v16 = (DxgMonitor::MonitorDataStore::ReadBoolWithDefault(
             *((_QWORD *)this + 26),
             2LL,
             L"VMSDisabled",
             (*((_BYTE *)this + 176) & 0x40) != 0) << 6) | *((_BYTE *)this + 176) & 0xBF;
    *((_BYTE *)this + 176) = v16;
    if ( (v16 & 2) != 0 )
    {
      *((_DWORD *)this + 82) = DxgMonitor::MonitorDataStore::ReadBoolWithDefault(
                                 *((_QWORD *)this + 26),
                                 8LL,
                                 L"EnableIntegratedPanelBoostRefreshRateByDefault",
                                 0);
    }
    DXGMONITOR::_RetrieveMonitorConfigurationFromMonitorStore(this);
    v17 = *(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)v10 + 24LL) + 16LL);
    if ( (*((_DWORD *)v17 + 111) & 0x40000) != 0 )
    {
      v20 = *((unsigned int *)this + 45);
      v24 = 0LL;
      v25 = 0LL;
      DXGADAPTER::GetVirtualMonitorInfo(v17, v20, (struct _DXGK_IDD_VIRTUAL_MONITOR_INFO *)&v24);
      *((_DWORD *)this + 116) = v24;
    }
    else
    {
      v18 = *((_QWORD *)this + 26);
      v26 = 0;
      v19 = DxgMonitor::MonitorDataStore::TryReadData<unsigned long>(v18, 2LL, L"PreferredScaleFactor", &v26);
      *((_DWORD *)this + 116) = v19 != 0 ? v26 : 0;
    }
    DxgMonitor::MonitorUsageState::_EvaluateUsageState(*((DxgMonitor::MonitorUsageState **)this + 30), 0LL);
    DxgMonitor::MonitorColorState::OnInitialized(*((DxgMonitor::MonitorColorState **)this + 28));
    DxgMonitor::MonitorUsb4State::OnInitialized(*((struct POHANDLE__ ***)this + 33), a4);
    DxgMonitor::MonitorDisplayPortState::OnInitialized(*((DxgMonitor::MonitorDisplayPortState **)this + 34));
    DefaultMonitorProfile = DXGMONITOR::_UpdateLinkInfo((__int64)this, *(_DWORD *)(*((_QWORD *)this + 30) + 16LL));
    DxgMonitor::MonitorGammaState::OnInitialized(*((DxgMonitor::MonitorGammaState **)this + 31));
    v21 = (DxgMonitor::MonitorMipiDsiState *)*((_QWORD *)this + 32);
    if ( v21 )
    {
      DxgMonitor::MonitorMipiDsiState::OnInitialized(v21);
    }
    if ( DefaultMonitorProfile >= 0 )
    {
LABEL_29:
      *((_BYTE *)this + 176) |= 1u;
    }
  }
  return (unsigned int)DefaultMonitorProfile;
}

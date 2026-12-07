/*
 * XREFs of ?_InitializeMonitorNoDriver@DXGMONITOR@@QEAAJ$$QEAV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@IPEAU_DEVICE_OBJECT@@EEW4_DMM_VIDPN_MONITOR_TYPE@@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@@Z
 * Callers:
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MonitorColorState@DxgMonitor@@QEAA@AEAVIMonitorComponentParent@1@AEAVIMonitorRegistry@1@@Z
 *     ??0MonitorDescriptorState@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@AEBVIMonitorRegistry@1@@Z
 *     ??0MonitorDisplayPortState@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@@Z
 *     ??0MonitorGammaState@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@AEBVIMonitorDxgiGammaSource@1@@Z
 *     ??0MonitorModes@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@AEBVIMonitorRegistry@1@@Z
 *     ??0MonitorUsb4State@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@PEAUPOHANDLE__@@I@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GMonitorDataStore@DxgMonitor@@UEAAPEAXI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?DmmGetVidPnTargetPowerComponentIndex@@YAJQEAXIPEAI@Z
 *     ?reset@?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorColorState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorDescriptorState@DxgMonitor@@U?$default_delete@VMonitorDescriptorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorDescriptorState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorGammaState@DxgMonitor@@U?$default_delete@VMonitorGammaState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorGammaState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorMipiDsiState@DxgMonitor@@U?$default_delete@VMonitorMipiDsiState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorMipiDsiState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorModes@DxgMonitor@@U?$default_delete@VMonitorModes@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorModes@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorPnpState@DxgMonitor@@U?$default_delete@VMonitorPnpState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorPnpState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorUsb4State@DxgMonitor@@U?$default_delete@VMonitorUsb4State@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorUsb4State@DxgMonitor@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::_InitializeMonitorNoDriver(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY a5,
        char a6,
        int a7,
        struct DXGKMON_USB4_HOSTROUTER_INFO *a8)
{
  unsigned int v9; // r12d
  __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rax
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  char v16; // r15
  __int64 v17; // rbp
  char v18; // al
  unsigned int v19; // edx
  char v20; // cl
  char v21; // cl
  __int64 v22; // rax
  struct POHANDLE__ *v23; // r13
  _BYTE *v24; // rax
  _QWORD *v25; // rax
  DxgMonitor::MonitorDataStore *v26; // rcx
  DxgMonitor::MonitorDescriptorState *v28; // rax
  DxgMonitor::MonitorDescriptorState *v29; // rax
  DxgMonitor::MonitorColorState *v30; // rax
  DxgMonitor::MonitorColorState *v31; // rax
  _QWORD *v32; // rax
  void *v33; // rcx
  DxgMonitor::MonitorModes *v34; // rax
  DxgMonitor::MonitorModes *v35; // rax
  void *v36; // rcx
  char v37; // cl
  bool v38; // cf
  DxgMonitor::MonitorGammaState *v39; // rax
  ReferenceCounted **v40; // rax
  DxgMonitor::MonitorUsb4State *v41; // rax
  DxgMonitor::MonitorUsb4State *v42; // rax
  DxgMonitor::MonitorDisplayPortState *v43; // rax
  DxgMonitor::MonitorDisplayPortState *v44; // rax
  char *v45; // rax
  __int64 v46; // rax
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v47; // ebx

  v9 = a3;
  v12 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  v13 = a7;
  *(_QWORD *)(v12 + 24) = a1;
  WdLogGlobalForLineNumber = 748;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      if ( a4 )
      {
        goto LABEL_5;
      }
      goto LABEL_4;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 757;
  }
  if ( a4 )
  {
LABEL_4:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 758;
  }
LABEL_5:
  *(_DWORD *)(a1 + 280) = v13;
  *(_DWORD *)(a1 + 284) = v13;
  *(_DWORD *)(a1 + 180) = v9;
  v14 = *a2;
  *a2 = 0LL;
  v15 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 192);
  *(_QWORD *)(a1 + 192) = v14;
  if ( v15 )
  {
    (**v15)(v15, 1LL);
  }
  v16 = a5;
  if ( (_BYTE)a5 )
  {
    v37 = *(_BYTE *)(a1 + 176) | 2;
    v38 = a6 != 0;
    a6 = -a6;
    *(_BYTE *)(a1 + 176) = v37 & 0xFB | (v38 ? 0 : 4);
  }
  v17 = a1 + 16;
  v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 88LL))(*(_QWORD *)(a1 + 168));
  v19 = *(_DWORD *)(a1 + 180);
  v20 = *(_BYTE *)(a1 + 177) & 0xDF;
  a5 = D3DKMDT_VOT_OTHER;
  v21 = (v18 != 0 ? 0x20 : 0) | v20;
  v22 = *(_QWORD *)(a1 + 168);
  *(_BYTE *)(a1 + 177) = v21;
  DmmGetVidPnTargetPowerComponentIndex(*(_QWORD **)(*(_QWORD *)(v22 + 24) + 16LL), v19, (unsigned int *)&a5);
  v23 = *(struct POHANDLE__ **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 24LL) + 16LL) + 3344LL);
  v24 = operator new(0x50uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v24 )
  {
    *(_QWORD *)v24 = v17;
    v24[16] = 0;
    *((_QWORD *)v24 + 3) = 0LL;
    *((_QWORD *)v24 + 4) = 0LL;
    *((_QWORD *)v24 + 5) = 0LL;
    *((_OWORD *)v24 + 3) = 0LL;
    *((_OWORD *)v24 + 4) = 0LL;
    *((_QWORD *)v24 + 1) = a4;
  }
  else
  {
    v24 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorPnpState,wistd::default_delete<DxgMonitor::MonitorPnpState>>::reset(
    (DxgMonitor::MonitorPnpState **)(a1 + 200),
    (DxgMonitor::MonitorPnpState *)v24);
  if ( !*(_QWORD *)(a1 + 200) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 785;
    return 3221225495LL;
  }
  v25 = operator new(0x18uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v25 )
  {
    v25[1] = v17;
    *v25 = &DxgMonitor::MonitorDataStore::`vftable';
    v25[2] = a1 + 24;
  }
  else
  {
    v25 = 0LL;
  }
  v26 = *(DxgMonitor::MonitorDataStore **)(a1 + 208);
  *(_QWORD *)(a1 + 208) = v25;
  if ( v26 )
  {
    DxgMonitor::MonitorDataStore::`scalar deleting destructor'(v26, 1);
  }
  if ( !*(_QWORD *)(a1 + 208) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 788;
    return 3221225495LL;
  }
  v28 = (DxgMonitor::MonitorDescriptorState *)operator new(0xB8uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v28 )
  {
    v29 = DxgMonitor::MonitorDescriptorState::MonitorDescriptorState(
            v28,
            (const struct DxgMonitor::IMonitorComponentParent *)(a1 + 16),
            *(const struct DxgMonitor::IMonitorRegistry **)(a1 + 208));
  }
  else
  {
    v29 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorDescriptorState,wistd::default_delete<DxgMonitor::MonitorDescriptorState>>::reset(
    (DxgMonitor::MonitorDescriptorState **)(a1 + 216),
    v29);
  if ( !*(_QWORD *)(a1 + 216) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 791;
    return 3221225495LL;
  }
  v30 = (DxgMonitor::MonitorColorState *)operator new(0x230uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v30 )
  {
    v31 = DxgMonitor::MonitorColorState::MonitorColorState(
            v30,
            (struct DxgMonitor::IMonitorComponentParent *)(a1 + 16),
            *(struct DxgMonitor::IMonitorRegistry **)(a1 + 208));
  }
  else
  {
    v31 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorColorState,wistd::default_delete<DxgMonitor::MonitorColorState>>::reset(
    (DxgMonitor::MonitorColorState **)(a1 + 224),
    v31);
  if ( !*(_QWORD *)(a1 + 224) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 794;
    return 3221225495LL;
  }
  v32 = operator new(0x18uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v32 )
  {
    v32[1] = *(_QWORD *)(a1 + 208);
    *v32 = v17;
    *((_DWORD *)v32 + 4) = 0;
    *((_WORD *)v32 + 10) = 0;
    *((_BYTE *)v32 + 22) = 0;
  }
  else
  {
    v32 = 0LL;
  }
  v33 = *(void **)(a1 + 240);
  *(_QWORD *)(a1 + 240) = v32;
  if ( v33 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v33);
  }
  if ( !*(_QWORD *)(a1 + 240) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 797;
    return 3221225495LL;
  }
  v34 = (DxgMonitor::MonitorModes *)operator new(0xF8uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v34 )
  {
    v35 = DxgMonitor::MonitorModes::MonitorModes(
            v34,
            (const struct DxgMonitor::IMonitorComponentParent *)(a1 + 16),
            *(const struct DxgMonitor::IMonitorRegistry **)(a1 + 208));
  }
  else
  {
    v35 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorModes,wistd::default_delete<DxgMonitor::MonitorModes>>::reset(
    (DxgMonitor::MonitorModes **)(a1 + 232),
    v35);
  if ( !*(_QWORD *)(a1 + 232) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 800;
    return 3221225495LL;
  }
  v39 = (DxgMonitor::MonitorGammaState *)operator new(0xD0uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v39 )
  {
    v40 = (ReferenceCounted **)DxgMonitor::MonitorGammaState::MonitorGammaState(
                                 v39,
                                 (const struct DxgMonitor::IMonitorComponentParent *)(a1 + 16),
                                 (const struct DxgMonitor::IMonitorDxgiGammaSource *)(a1 + 32));
  }
  else
  {
    v40 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorGammaState,wistd::default_delete<DxgMonitor::MonitorGammaState>>::reset(
    (ReferenceCounted ***)(a1 + 248),
    v40);
  if ( !*(_QWORD *)(a1 + 248) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 803;
    return 3221225495LL;
  }
  v41 = (DxgMonitor::MonitorUsb4State *)operator new(0x60uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v41 )
  {
    v42 = DxgMonitor::MonitorUsb4State::MonitorUsb4State(
            v41,
            (const struct DxgMonitor::IMonitorComponentParent *)(a1 + 16),
            a8,
            v23,
            a5);
  }
  else
  {
    v42 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorUsb4State,wistd::default_delete<DxgMonitor::MonitorUsb4State>>::reset(
    (DxgMonitor::MonitorUsb4State **)(a1 + 264),
    v42);
  if ( !*(_QWORD *)(a1 + 264) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 806;
    return 3221225495LL;
  }
  v43 = (DxgMonitor::MonitorDisplayPortState *)operator new(0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v43 )
  {
    v44 = DxgMonitor::MonitorDisplayPortState::MonitorDisplayPortState(
            v43,
            (const struct DxgMonitor::IMonitorComponentParent *)(a1 + 16));
  }
  else
  {
    v44 = 0LL;
  }
  v36 = *(void **)(a1 + 272);
  *(_QWORD *)(a1 + 272) = v44;
  if ( v36 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v36);
  }
  if ( !*(_QWORD *)(a1 + 272) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 809;
    return 3221225495LL;
  }
  if ( v16 )
  {
    v45 = (char *)operator new(0x50uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
    if ( v45 )
    {
      *(_QWORD *)v45 = v17;
      *(_OWORD *)(v45 + 8) = 0LL;
      *((_DWORD *)v45 + 6) = 0;
      *((_QWORD *)v45 + 5) = 0LL;
      *((_QWORD *)v45 + 6) = 0LL;
      *((_QWORD *)v45 + 7) = 0LL;
      *((_DWORD *)v45 + 16) = 0;
      *((_DWORD *)v45 + 17) = -1;
      *((_DWORD *)v45 + 18) = 19;
    }
    else
    {
      v45 = 0LL;
    }
    wistd::unique_ptr<DxgMonitor::MonitorMipiDsiState,wistd::default_delete<DxgMonitor::MonitorMipiDsiState>>::reset(
      (__int64 *)(a1 + 256),
      (__int64)v45);
    if ( !*(_QWORD *)(a1 + 256) )
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 814;
      return 3221225495LL;
    }
  }
  v46 = *(_QWORD *)(a1 + 168);
  a5 = D3DKMDT_VOT_UNINITIALIZED;
  if ( (int)DmmGetVideoOutputTechnology(*(_QWORD **)(*(_QWORD *)(v46 + 24) + 16LL), v9, &a5, 0LL) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 826;
  }
  v47 = a5;
  if ( a5 == D3DKMDT_VOT_UNINITIALIZED )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 827;
  }
  *(_DWORD *)(a1 + 184) = v47;
  return 0LL;
}

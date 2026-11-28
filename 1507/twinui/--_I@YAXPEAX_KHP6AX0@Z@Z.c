/*
 * XREFs of ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44
 * Callers:
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1800B948C (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x180105F38 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1CTimedTileEventDispatcher@@EEAA@XZ @ 0x180114FD8 (--1CTimedTileEventDispatcher@@EEAA@XZ.c)
 *     ??_GCTileUIFactory@@UEAAPEAXI@Z @ 0x18012DC70 (--_GCTileUIFactory@@UEAAPEAXI@Z.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1801352E8 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     _dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1801676F0 (_dynamic_atexit_destructor_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 *     ??1CImmersiveLauncherApps@@UEAA@XZ @ 0x18028D18C (--1CImmersiveLauncherApps@@UEAA@XZ.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 *     ?OnAutoAnimateTiles@CTickle@@QEAAJXZ @ 0x1802F0928 (-OnAutoAnimateTiles@CTickle@@QEAAJXZ.c)
 *     ??_ECSwitchUserDataEntry@@UEAAPEAXI@Z @ 0x180307290 (--_ECSwitchUserDataEntry@@UEAAPEAXI@Z.c)
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x180310BA4 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 *     ??1CTileCacheManager@@UEAA@XZ @ 0x18031888C (--1CTileCacheManager@@UEAA@XZ.c)
 *     ??_ETileRequestControl@@QEAAPEAXI@Z @ 0x18033E350 (--_ETileRequestControl@@QEAAPEAXI@Z.c)
 *     ??_ETileSessionControl@@QEAAPEAXI@Z @ 0x18033E388 (--_ETileSessionControl@@QEAAPEAXI@Z.c)
 *     ??1CMotionBackground@@UEAA@XZ @ 0x18055E74C (--1CMotionBackground@@UEAA@XZ.c)
 * Callees:
 *     ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ @ 0x18005CB20 (--1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18007C530 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C2010 (--1-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@QEAA@XZ @ 0x180131CF0 (--1-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@QEAA@XZ.c)
 *     ??1CTTEDPowerMonitor@@QEAA@XZ @ 0x1801323A0 (--1CTTEDPowerMonitor@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall `vector destructor iterator'(
        char *a1,
        __int64 a2,
        int a3,
        void (__fastcall *a4)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))
{
  int v4; // esi
  CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *v7; // rbx

  v4 = a3;
  v7 = (CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)&a1[a2 * a3];
  while ( --v4 >= 0 )
  {
    v7 = (CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)((char *)v7 - a2);
    if ( a4 == CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION )
    {
      CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(v7);
    }
    else if ( (char *)a4 == (char *)Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown> )
    {
      Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(v7);
    }
    else if ( (char *)a4 == (char *)Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler> )
    {
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(v7);
    }
    else if ( (char *)a4 == (char *)DirectUI::DynamicArray<DirectUI::Element *,0>::~DynamicArray<DirectUI::Element *,0> )
    {
      DirectUI::DynamicArray<DirectUI::Element *,0>::~DynamicArray<DirectUI::Element *,0>(v7);
    }
    else if ( a4 == CTTEDPowerMonitor::~CTTEDPowerMonitor )
    {
      CTTEDPowerMonitor::~CTTEDPowerMonitor(v7);
    }
    else
    {
      a4(v7);
    }
  }
}

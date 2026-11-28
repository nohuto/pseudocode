/*
 * XREFs of ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180474698
 * Callers:
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_K@Z @ 0x180473560 (-InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_K@Z.c)
 *     ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180473E40 (-StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCDevicesCharmSQMWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesCharmSQMWriter@@@12@XZ @ 0x1804713DC (--$Make@VCDevicesCharmSQMWriter@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDevicesCharmSQMWriter@@.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1804738BC (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeDevicesFlow(CDevicesFlow *this)
{
  __int64 result; // rax
  CDevicesCharmSQMWriter **v3; // rax
  CDevicesCharmSQMWriter *v4; // rcx
  __int64 v5; // rax
  CDevicesCharmSQMWriter *v6; // rsi
  CDevicesCharmSQMWriter *v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  result = CDUIResourceManager::InitThread((__int64)g_SharingAndDevicesDUILifetimeManager, 0x10002u);
  if ( (int)result >= 0 )
  {
    result = KeyboardNavigationBehaviorFactory::Register();
    if ( (int)result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( (int)result >= 0 )
      {
        v3 = Microsoft::WRL::Details::Make<CDevicesCharmSQMWriter>(&v7);
        v4 = *v3;
        *v3 = 0LL;
        v5 = *((_QWORD *)this + 41);
        *((_QWORD *)this + 41) = v4;
        v8 = v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        v6 = v7;
        if ( v7 )
        {
          v7 = 0LL;
          (*(void (__fastcall **)(CDevicesCharmSQMWriter *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        return *((_QWORD *)this + 41) == 0LL ? 0x8007000E : 0;
      }
    }
  }
  return result;
}

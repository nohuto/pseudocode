/*
 * XREFs of ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUHMONITOR__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180050BA4
 * Callers:
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1800509A0 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 * Callees:
 *     ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x180050C70 (-GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetDesktopAppForMonitor(IUnknown *punk, HMONITOR a2, struct IImmersiveApplication **a3)
{
  HRESULT DesktopAppForMonitor; // ebx
  void *v7; // rdi
  struct IImmersiveMonitor *v9; // [rsp+50h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  DesktopAppForMonitor = IUnknown_QueryService(
                           punk,
                           (const GUID *const)&SID_IImmersiveMonitorService,
                           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                           &ppvOut);
  if ( DesktopAppForMonitor >= 0 )
  {
    v9 = 0LL;
    v7 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    DesktopAppForMonitor = (*(__int64 (__fastcall **)(void *, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v7 + 48LL))(
                             v7,
                             a2,
                             &v9);
    if ( DesktopAppForMonitor >= 0 )
      DesktopAppForMonitor = GetDesktopAppForMonitor(punk, v9, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return (unsigned int)DesktopAppForMonitor;
}

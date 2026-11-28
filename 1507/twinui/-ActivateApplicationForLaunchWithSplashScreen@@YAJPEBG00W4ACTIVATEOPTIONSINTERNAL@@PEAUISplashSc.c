/*
 * XREFs of ?ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@@Z @ 0x180241E48
 * Callers:
 *     ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18004E8B0 (-v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x1800524EC (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall ActivateApplicationForLaunchWithSplashScreen(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  int Instance; // ebx
  int v12; // [rsp+40h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+48h] [rbp-10h] BYREF

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_998d66a2_4a54_496c_9e18_268890860004,
               ppv);
  if ( Instance >= 0 )
    Instance = _ActivateApplicationForLaunchHelper((IUnknown *)ppv[0], a1, a2, a3, a4, a5, a6, &v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}

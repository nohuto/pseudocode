/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18004EA00
 * Callers:
 *     ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18004E8B0 (-v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18026B590 (-Run@-$CTaskWrapper@V_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x1800524EC (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 ActivateApplicationForLaunch(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, ...)
{
  HRESULT Instance; // ebx
  LPVOID ppv[3]; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_998d66a2_4a54_496c_9e18_268890860004,
               ppv);
  if ( Instance >= 0 )
    Instance = _ActivateApplicationForLaunchHelper(ppv[0], a1, a2, a3, a4, 0LL, a5, va);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  return (unsigned int)Instance;
}

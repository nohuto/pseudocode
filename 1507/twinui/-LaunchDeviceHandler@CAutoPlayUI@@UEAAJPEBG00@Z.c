/*
 * XREFs of ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x1801EC390
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004B724 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180051DCC (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18007568C (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180075EE0 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_f41b441928b44b7f9acaf07218336c36_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_f41b441928b44b7f9acaf07218336c36_@@@Z @ 0x1801EB44C (--$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 */

__int64 __fastcall CAutoPlayUI::LaunchDeviceHandler(
        CAutoPlayUI *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  CImmersiveWindowFactory *v5; // rbx
  int Instance; // edi
  int v7; // edx
  APTTYPE v8; // ecx
  LPVOID v9; // r15
  CImmersiveWindowFactory *v10; // r14
  HSTRING *v11; // rax
  volatile int *v12; // rdx
  __int64 (__fastcall *v13)(CImmersiveWindowFactory *, volatile int *); // rsi
  CImmersiveWindowFactory *v15; // [rsp+48h] [rbp-39h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v17[8]; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v18[4]; // [rsp+68h] [rbp-19h] BYREF
  HSTRING string; // [rsp+88h] [rbp+7h] BYREF
  const unsigned __int16 *v20; // [rsp+F8h] [rbp+77h] BYREF
  const unsigned __int16 *v21; // [rsp+100h] [rbp+7Fh] BYREF

  v21 = a4;
  v20 = a3;
  Microsoft::WRL::Details::Make<CImmersiveWindowFactory>(&v15);
  v5 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v15);
    ppv[0] = &v20;
    ppv[1] = &v21;
    Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_f41b441928b44b7f9acaf07218336c36_>(
                 v8,
                 v7,
                 (void **)&v15,
                 (__int64)ppv);
    if ( Instance >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveAutoPlay_DeviceAutoPlay_Start);
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      Instance = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_998d66a2_4a54_496c_9e18_268890860004,
                   ppv);
      if ( Instance >= 0 )
      {
        v9 = ppv[0];
        v10 = v15;
        v11 = Windows::Internal::StringReference::StringReference(&string, L"Windows.Device");
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, CImmersiveWindowFactory *, HSTRING, CImmersiveWindowFactory *, _DWORD, _BYTE *))(*(_QWORD *)v9 + 40LL))(
                     v9,
                     v18[0],
                     v5,
                     *v11,
                     v10,
                     0,
                     v17);
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveAutoPlay_DeviceAutoPlay_Stop);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v15);
    v13 = *(__int64 (__fastcall **)(CImmersiveWindowFactory *, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v13 == CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(v5, v12);
    else
      ((void (__fastcall *)(CImmersiveWindowFactory *))v13)(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}

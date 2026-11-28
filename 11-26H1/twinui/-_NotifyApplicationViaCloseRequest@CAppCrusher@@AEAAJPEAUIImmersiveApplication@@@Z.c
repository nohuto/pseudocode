/*
 * XREFs of ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180017FCC
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180097140 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_85233daced2754a7fddcd112f49ee5d9__&_ @ 0x18013E630 (wil--details--RunWhenComplete_Microsoft--WRL--FtmBase_Windows--Foundation--IAsyncOperation_enum_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppCrusher::_NotifyApplicationViaCloseRequest(IUnknown *pUnk, struct IImmersiveApplication *a2)
{
  HRESULT AgileReference; // esi
  IAgileReference *v5; // rbx
  __int64 (__fastcall *v6)(struct IImmersiveApplication *, GUID *, IAgileReference **); // rbx
  IAgileReference *v7; // rcx
  IAgileReference *v9; // [rsp+20h] [rbp-10h] BYREF
  struct IImmersiveApplication *v10; // [rsp+28h] [rbp-8h] BYREF
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  IAgileReference *v13; // [rsp+68h] [rbp+38h] BYREF

  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       pUnk,
                       &ppAgileReference);
  }
  v5 = ppAgileReference;
  ppAgileReference = 0LL;
  v12 = 0LL;
  v13 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  if ( AgileReference >= 0 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a2 + 8LL))(a2);
    v9 = v5;
    if ( v5 )
      ((void (__fastcall *)(IAgileReference *))v5->AddRef)(v5);
    v10 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
    ppAgileReference = 0LL;
    v6 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, GUID *, IAgileReference **))(*(_QWORD *)a2 + 344LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = v6(a2, &GUID_3843809c_1f21_5d40_a51f_f6963ca8d259, &ppAgileReference);
    if ( AgileReference >= 0 )
      AgileReference = wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_85233daced2754a7fddcd112f49ee5d9____(
                         ppAgileReference,
                         &v9);
    v7 = ppAgileReference;
    if ( ppAgileReference )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)AgileReference;
}

/*
 * XREFs of ?add_Dismissed@CSplashScreenEvents@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18034AD30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x18034A2D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___.c)
 *     _lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_ @ 0x18034A570 (_lambda_bc8ae8f0c3698d97519da870b6478cba_--__lambda_bc8ae8f0c3698d97519da870b6478cba_.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x18034A7DC (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows.c)
 */

__int64 __fastcall CSplashScreenEvents::add_Dismissed(__int64 a1, struct IUnknown *a2, struct IUnknown **a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+18h] BYREF
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 57) || !*(_BYTE *)(a1 + 56) )
    {
      v10 = 0LL;
      v4 = CMarshaledInterface::Marshal(&v10, &GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe, a2, 2);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v4 = CMarshaledInterface::Marshal(&v9, &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, (struct IUnknown *)a1, 2);
        if ( v4 >= 0 )
        {
          v7 = v10;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
          v8 = v9;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
          v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___(
                 v5,
                 (volatile signed __int32 *)&v7);
          lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_(&v7);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    else
    {
      return (unsigned int)Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
                             a1 + 64,
                             (__int64)a2,
                             a3);
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v4;
}

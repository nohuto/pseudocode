/*
 * XREFs of _lambda_43c84ef850e3ca2eaebbfc5822201119_::operator() @ 0x18056E7A0
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@V_lambda_43c84ef850e3ca2eaebbfc5822201119_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x18056EAC0 (-Invoke@-$InvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801E09DC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$IVector@PEAUIStorageItem@Storage@Windows@@@Collecti.c)
 *     ?InsertAtInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStorageItem@Storage@5@_N@Z @ 0x1801E5900 (-InsertAtInternal@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISt.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E5B70 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 *     ?Make@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@2345@PEAPEAV12345@@Z @ 0x1801E6068 (-Make@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageItem@St.c)
 */

__int64 __fastcall lambda_43c84ef850e3ca2eaebbfc5822201119_::operator()(_QWORD *a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rcx
  volatile int *v6; // rdx
  volatile int *v7; // rdx
  __int64 v9[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  CActionCenterExperienceManager *v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v9[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v9);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v9[0])(
           v9[0],
           &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
           &v12);
    if ( v4 >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v10);
      v4 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::Make(
             v5,
             &v10);
      if ( v4 >= 0 )
      {
        v4 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::InsertAtInternal(
               v10,
               0,
               v12,
               1);
        if ( v4 >= 0 )
        {
          v11 = 0LL;
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11, v6);
          v4 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
                 v10,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 &v11);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(_QWORD, CActionCenterExperienceManager *))(*(_QWORD *)*a1 + 72LL))(*a1, v11);
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v11, v7);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[1] + 48LL))(a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return (unsigned int)v4;
}

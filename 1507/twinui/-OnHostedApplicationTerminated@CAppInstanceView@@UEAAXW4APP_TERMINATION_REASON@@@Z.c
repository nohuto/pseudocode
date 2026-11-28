/*
 * XREFs of ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x1803DD670
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18007367C (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIComponentUIEventHandler@@@?$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D4C4C (--$As@UIComponentUIEventHandler@@@-$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@.c)
 *     ??$As@UIPickerController@@@?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D4D48 (--$As@UIPickerController@@@-$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??$Start@PEBG@HostedApplicationTerminated@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x1803D69E0 (--$Start@PEBG@HostedApplicationTerminated@FilePickerTelemetryDesktop@@SA-AV01@$$QEAPEBG@Z.c)
 *     ?GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z @ 0x1803DB210 (-GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z.c)
 *     ?GetUIStatus@CAppInstanceView@@UEAAJPEAW4UIStatus@Provider@Storage@Windows@@@Z @ 0x1803DC360 (-GetUIStatus@CAppInstanceView@@UEAAJPEAW4UIStatus@Provider@Storage@Windows@@@Z.c)
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x1803E09D0 (-_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@P.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CAppInstanceView::OnHostedApplicationTerminated(__int64 a1)
{
  int v2; // esi
  void *ppv; // [rsp+28h] [rbp-E0h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v5; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v6; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+48h] [rbp-C0h]
  __int64 v8; // [rsp+50h] [rbp-B8h]
  __int64 v9; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 *v10[40]; // [rsp+68h] [rbp-A0h] BYREF

  v9 = -2LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)CAppInstanceView::GetHostedApplicationId((struct IShellFolder **)(a1 - 32), &v6) >= 0 )
  {
    ppv = v6;
    FilePickerTelemetryDesktop::HostedApplicationTerminated::Start<unsigned short const *>(
      (FilePickerTelemetryDesktop::HostedApplicationTerminated *)v10,
      (const unsigned __int16 **)&ppv);
    *(_BYTE *)(a1 + 112) = 1;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v2 = IUnknown_QueryService(
           *(IUnknown **)(a1 - 80),
           &IID_IPickerInternal,
           &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           &ppvOut);
    if ( v2 >= 0 )
    {
      CAppInstanceView::_OnApplicationActivationComplete(a1 - 104, 1LL);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v2 = SHGetItemFromObject(*(IUnknown **)(a1 + 144), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v2 >= 0 )
        (*(void (__fastcall **)(void *, void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, ppv);
      if ( *(_QWORD *)(a1 + 184)
        && (int)CAppInstanceView::GetUIStatus((IUnknown **)(a1 - 32), (enum Windows::Storage::Provider::UIStatus *)&v5) >= 0
        && (unsigned int)v5 <= 1 )
      {
        v5 = 0LL;
        v2 = Microsoft::WRL::ComPtr<IPickerInternal>::As<IPickerController>(&ppvOut, &v5);
        if ( v2 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( v2 >= 0 && *(_QWORD *)(a1 + 160) )
      {
        ppv = 0LL;
        v2 = Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager>::As<IComponentUIEventHandler>(
               (_QWORD *)(a1 + 160),
               (__int64 *)&ppv);
        if ( v2 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 32LL))(ppv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 160));
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v10, v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v10[0] = (volatile signed __int32 *)&FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
    wil::ActivityBase<1,70368744177664,5>::Destroy(v10);
    wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
}

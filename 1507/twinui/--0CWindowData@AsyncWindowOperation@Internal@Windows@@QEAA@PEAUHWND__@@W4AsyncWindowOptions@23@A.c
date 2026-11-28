/*
 * XREFs of ??0CWindowData@AsyncWindowOperation@Internal@Windows@@QEAA@PEAUHWND__@@W4AsyncWindowOptions@23@AEBVWeakRef@WRL@Microsoft@@@Z @ 0x18002141C
 * Callers:
 *     ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@34@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@Internal@Windows@@AEAVWeakRef@12@@Z @ 0x18001F5A4 (--$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptio.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIDisableWindow@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x18001F8BC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIOleWindow@@UIDisableWindow@@U-$IEven.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::CWindowData(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)a1 = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `IOleWindow'};
  *(_DWORD *)(a1 + 64) = a3;
  *(_QWORD *)(a1 + 8) = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_BYTE *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 16) = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `Windows::Foundation::IEventHandler<IInspectable *>'};
  *(_QWORD *)(a1 + 24) = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_QWORD *)(a1 + 72) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef(a1 + 80, a4);
  return a1;
}

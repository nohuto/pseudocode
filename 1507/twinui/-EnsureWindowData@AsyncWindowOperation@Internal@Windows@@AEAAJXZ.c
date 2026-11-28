/*
 * XREFs of ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x180020F08
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180020F98 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800210B8 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@34@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@Internal@Windows@@AEAVWeakRef@12@@Z @ 0x18001F5A4 (--$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptio.c)
 *     ??4?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180021168 (--4-$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIDisableWindow@@U?$InterfaceList@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800211E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIOleWindow@@U-$InterfaceList@UIDisableWindow@@U-$Inter.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::EnsureWindowData(
        Windows::Internal::AsyncWindowOperation *this)
{
  _QWORD *v1; // rdi
  __int64 *v2; // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v3; // rbx
  __int64 (__fastcall *v5)(Windows::Internal::AsyncWindowOperation::CWindowData *); // rsi
  Windows::Internal::AsyncWindowOperation::CWindowData *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) )
  {
    v2 = Microsoft::WRL::Details::Make<Windows::Internal::AsyncWindowOperation::CWindowData,HWND__ * &,enum Windows::Internal::AsyncWindowOptions &,Microsoft::WRL::WeakRef &>(
           (__int64 *)&v6,
           this,
           (unsigned int *)this + 2,
           (__int64)this + 24);
    Microsoft::WRL::ComPtr<Windows::Internal::AsyncWindowOperation::CWindowData>::operator=(v1, v2);
    v3 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      v5 = *(__int64 (__fastcall **)(Windows::Internal::AsyncWindowOperation::CWindowData *))(*(_QWORD *)v3 + 16LL);
      if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
      else
        v5(v3);
    }
  }
  return *v1 == 0LL ? 0x8007000E : 0;
}

/*
 * XREFs of ??$MakeAndInitialize@VCAppSpace@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803105FC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppSpace@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180310EA0 (-CreateInstance@-$SimpleClassFactory@VCAppSpace@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIAppSpace@@U?$InterfaceList@UIAppSpaceCleanup@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIAppSpace@@U?$InterfaceList@UIAppSpaceCleanup@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18030FCF4 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIAppSpace@@U-$InterfaceList@UIAppSpaceCleanup@@U-$Int.c)
 *     ?Attach@?$ComPtr@VCAppSpace@@@WRL@Microsoft@@QEAAXPEAVCAppSpace@@@Z @ 0x180310DA0 (-Attach@-$ComPtr@VCAppSpace@@@WRL@Microsoft@@QEAAXPEAVCAppSpace@@@Z.c)
 *     ??0CAppSpace@@QEAA@XZ @ 0x18031438C (--0CAppSpace@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImeEventHelper@@U?$InterfaceList@UIImeUILessManager@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfUIElementSink@@U?$InterfaceList@UITfKeyTraceEventSink@@U?$InterfaceList@UIUIManagerEventSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180567610 (-Release@-$RuntimeClass@U-$InterfaceList@UIImeEventHelper@@U-$InterfaceList@UIImeUI_ea_180567610.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppSpace,IUnknown>(_QWORD *a1)
{
  __int64 v2; // rdi
  void *v3; // rax
  CAppSpace *v4; // rax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v3 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0xA8uLL);
    v4 = CAppSpace::CAppSpace((CAppSpace *)v3);
    Microsoft::WRL::ComPtr<CAppSpace>::Attach(&v7, v4);
    v2 = v7;
    v8 = 0LL;
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpace,Microsoft::WRL::Details::InterfaceList<IAppSpaceCleanup,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v7,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImeEventHelper,Microsoft::WRL::Details::InterfaceList<IImeUILessManager,Microsoft::WRL::Details::InterfaceList<ITfTextEditSink,Microsoft::WRL::Details::InterfaceList<ITfUIElementSink,Microsoft::WRL::Details::InterfaceList<ITfKeyTraceEventSink,Microsoft::WRL::Details::InterfaceList<IUIManagerEventSink,Microsoft::WRL::Details::InterfaceList<ITfActiveLanguageProfileNotifySink,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
  return v5;
}

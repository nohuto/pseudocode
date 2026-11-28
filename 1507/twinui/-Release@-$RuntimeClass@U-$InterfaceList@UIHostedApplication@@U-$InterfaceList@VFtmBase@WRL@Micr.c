/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIHostedApplication@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000D080
 * Callers:
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@012@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18000CFA8 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInt.c)
 *     ?InternalRelease@?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D034 (-InternalRelease@-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIHostedApplication@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18014B340 (-Release@-$RuntimeClass@U-$InterfaceList@UIHostedApplication@@U-$InterfaceList@VFtm_ea_18014B340.c)
 * Callees:
 *     ??_GHostedApplication@@UEAAPEAXI@Z @ 0x18000D1F0 (--_GHostedApplication@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IHostedApplication,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        HostedApplication *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(HostedApplication *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((HostedApplication *)((char *)this + 36), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(HostedApplication *__hidden, unsigned int))(*(_QWORD *)this + 64LL);
      if ( v4 == HostedApplication::`scalar deleting destructor' )
        HostedApplication::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

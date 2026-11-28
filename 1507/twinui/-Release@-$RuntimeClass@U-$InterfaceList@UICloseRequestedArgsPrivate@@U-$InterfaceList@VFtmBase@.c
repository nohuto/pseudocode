/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UICloseRequestedArgsPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000C3D0
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C3AC (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICloseRequestedArgsPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18014B050 (-Release@-$RuntimeClass@U-$InterfaceList@UICloseRequestedArgsPrivate@@U-$InterfaceL_ea_18014B050.c)
 * Callees:
 *     ??_GCAppCrusherCloseRequestedEventArgs@@UEAAPEAXI@Z @ 0x18000C540 (--_GCAppCrusherCloseRequestedEventArgs@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICloseRequestedArgsPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CAppCrusherCloseRequestedEventArgs *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CAppCrusherCloseRequestedEventArgs *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (CAppCrusherCloseRequestedEventArgs *)((char *)this + 36),
         a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CAppCrusherCloseRequestedEventArgs *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
      if ( v4 == CAppCrusherCloseRequestedEventArgs::`scalar deleting destructor' )
        CAppCrusherCloseRequestedEventArgs::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

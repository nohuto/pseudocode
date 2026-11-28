/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIRunningShareUI@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EDBE0
 * Callers:
 *     ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@@Details@WRL@Microsoft@@YAJPEAPEAUIRunningShareUI@@@Z @ 0x1800ED958 (--$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@@Details@WRL@Microsoft@@YAJPEAPEAUIRunn.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRunningShareUI@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18015D610 (-Release@-$RuntimeClass@U-$InterfaceList@UIRunningShareUI@@U-$InterfaceList@VFtmBas_ea_18015D610.c)
 * Callees:
 *     ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x1801362B0 (--_GCRunningShareUI@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CRunningShareUI *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CRunningShareUI *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CRunningShareUI *)((char *)this + 36), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CRunningShareUI *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
      if ( v4 == CRunningShareUI::`scalar deleting destructor' )
        CRunningShareUI::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

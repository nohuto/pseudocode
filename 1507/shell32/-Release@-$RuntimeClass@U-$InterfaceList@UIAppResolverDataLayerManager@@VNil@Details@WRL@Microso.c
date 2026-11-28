/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8F10
 * Callers:
 *     ??1?$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ @ 0x180138624 (--1-$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ.c)
 *     ?_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ @ 0x180140D60 (-_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ.c)
 *     ??1CAppResolver@@AEAA@XZ @ 0x180150584 (--1CAppResolver@@AEAA@XZ.c)
 * Callees:
 *     ??_GCAppResolverCacheManager@@UEAAPEAXI@Z @ 0x1800C6AB0 (--_GCAppResolverCacheManager@@UEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A90 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CAppResolverCacheManager *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CAppResolverCacheManager *(__fastcall *v4)(CAppResolverCacheManager *, char); // rdi
  __int64 (*v5)(); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CAppResolverCacheManager *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CAppResolverCacheManager *(__fastcall **)(CAppResolverCacheManager *, char))(*(_QWORD *)this + 56LL);
      if ( v4 == CAppResolverCacheManager::`scalar deleting destructor' )
        CAppResolverCacheManager::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v5 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v5 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
      else
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v5)(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v3;
}

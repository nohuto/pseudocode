/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131280
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCDefaultAssociationsProfileHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18013114C (--$MakeAndInitialize@VCDefaultAssociationsProfileHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Microsoft@@YAJPEAPEAUIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Z @ 0x180144A3C (--$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180144B40 (-InternalRelease@-$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800D5A90 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GJumpListProvider@@UEAAPEAXI@Z @ 0x180131080 (--_GJumpListProvider@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        JumpListProvider *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  JumpListProvider *(__fastcall *v4)(JumpListProvider *, char); // rdi
  __int64 (*v5)(); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((JumpListProvider *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(JumpListProvider *(__fastcall **)(JumpListProvider *, char))(*(_QWORD *)this + 72LL);
      if ( v4 == JumpListProvider::`scalar deleting destructor' )
        JumpListProvider::`scalar deleting destructor'(this, v3 + 1);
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

/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIElementAnimationManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131760
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIElementAnimationManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801315B4 (-InternalRelease@-$ComPtr@UIElementAnimationManager@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_ECElementAnimationManager@@UEAAPEAXI@Z @ 0x180131600 (--_ECElementAnimationManager@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementAnimationManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CElementAnimationManager *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CElementAnimationManager *(__fastcall *v4)(CElementAnimationManager *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CElementAnimationManager *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CElementAnimationManager *(__fastcall **)(CElementAnimationManager *, char))(*(_QWORD *)this + 72LL);
      if ( v4 == CElementAnimationManager::`vector deleting destructor' )
        CElementAnimationManager::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

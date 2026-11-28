/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6530
 * Callers:
 *     ?v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x180082640 (-v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA-AV-$ComPtr@UIMultitaskingViewElemen.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@VInputEaterElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A64DC (-InternalRelease@-$ComPtr@VInputEaterElement@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GInputEaterElement@@UEAAPEAXI@Z @ 0x1800A2370 (--_GInputEaterElement@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        InputEaterElement *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  InputEaterElement *(__fastcall *v4)(InputEaterElement *, volatile int *); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((InputEaterElement *)((char *)this + 204), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(InputEaterElement *(__fastcall **)(InputEaterElement *, volatile int *))(*(_QWORD *)this + 640LL);
      if ( v4 == InputEaterElement::`scalar deleting destructor' )
        InputEaterElement::`scalar deleting destructor'(this, (volatile int *)(v3 + 1));
      else
        v4(this, (volatile int *)1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

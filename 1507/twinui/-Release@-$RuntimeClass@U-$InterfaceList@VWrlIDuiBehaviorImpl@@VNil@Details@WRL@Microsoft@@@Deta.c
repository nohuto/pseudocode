/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131B10
 * Callers:
 *     ?Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18011EA90 (-Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??1CGridContent@@UEAA@XZ @ 0x18011ECBC (--1CGridContent@@UEAA@XZ.c)
 *     ??4?$ComPtr@VCClickAndDragPreventionBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180131C10 (--4-$ComPtr@VCClickAndDragPreventionBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 * Callees:
 *     ??_GCScaledBehavior@@UEAAPEAXI@Z @ 0x180131A70 (--_GCScaledBehavior@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CScaledBehavior *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CScaledBehavior *(__fastcall *v4)(CScaledBehavior *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CScaledBehavior *)((char *)this + 20), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CScaledBehavior *(__fastcall **)(CScaledBehavior *, char))(*(_QWORD *)this + 152LL);
      if ( v4 == CScaledBehavior::`scalar deleting destructor' )
        CScaledBehavior::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

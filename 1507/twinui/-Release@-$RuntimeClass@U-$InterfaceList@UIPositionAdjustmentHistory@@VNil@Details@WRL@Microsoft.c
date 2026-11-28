/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIPositionAdjustmentHistory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801348B0
 * Callers:
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ @ 0x180059BA8 (-InternalRelease@-$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ @ 0x180134858 (-InternalRelease@-$ComPtr@UIPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GPositionAdjustmentHistory@@UEAAPEAXI@Z @ 0x180134950 (--_GPositionAdjustmentHistory@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPositionAdjustmentHistory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        PositionAdjustmentHistory *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(PositionAdjustmentHistory *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((PositionAdjustmentHistory *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(PositionAdjustmentHistory *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
      if ( v4 == PositionAdjustmentHistory::`scalar deleting destructor' )
        PositionAdjustmentHistory::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

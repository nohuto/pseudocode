/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIItemEventSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180126D60
 * Callers:
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ??1CTileCollection@@EEAA@XZ @ 0x180126258 (--1CTileCollection@@EEAA@XZ.c)
 * Callees:
 *     ??_GCItemEventHandler@@EEAAPEAXI@Z @ 0x180126F90 (--_GCItemEventHandler@@EEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemEventSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CItemEventHandler *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CItemEventHandler *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CItemEventHandler *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CItemEventHandler *__hidden, unsigned int))(*(_QWORD *)this + 48LL);
      if ( v4 == CItemEventHandler::`scalar deleting destructor' )
        CItemEventHandler::`scalar deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

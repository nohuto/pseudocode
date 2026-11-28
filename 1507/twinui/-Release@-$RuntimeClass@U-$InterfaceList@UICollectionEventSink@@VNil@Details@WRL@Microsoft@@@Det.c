/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UICollectionEventSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801265D0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ @ 0x180126524 (-InternalRelease@-$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_ECItemCollectionEventHandler@@UEAAPEAXI@Z @ 0x180124D70 (--_ECItemCollectionEventHandler@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICollectionEventSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CItemCollectionEventHandler *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CItemCollectionEventHandler *(__fastcall *v4)(CItemCollectionEventHandler *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CItemCollectionEventHandler *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CItemCollectionEventHandler *(__fastcall **)(CItemCollectionEventHandler *, char))(*(_QWORD *)this + 96LL);
      if ( v4 == CItemCollectionEventHandler::`vector deleting destructor' )
        CItemCollectionEventHandler::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

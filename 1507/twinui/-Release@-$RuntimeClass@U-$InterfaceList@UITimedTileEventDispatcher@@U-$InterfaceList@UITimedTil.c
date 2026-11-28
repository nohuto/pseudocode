/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180132900
 * Callers:
 *     ?InternalRelease@?$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801328AC (-InternalRelease@-$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CTimedTileEventDispatcher_Create @ 0x180134FE0 (CTimedTileEventDispatcher_Create.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180162250 (-Release@-$RuntimeClass@U-$InterfaceList@UITimedTileEventDispatcher@@U-$InterfaceLi_ea_180162250.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180162260 (-Release@-$RuntimeClass@U-$InterfaceList@UITimedTileEventDispatcher@@U-$InterfaceLi_ea_180162260.c)
 * Callees:
 *     ??_ECTimedTileEventDispatcher@@EEAAPEAXI@Z @ 0x1801147C0 (--_ECTimedTileEventDispatcher@@EEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcher,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherProcessing,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CTimedTileEventDispatcher *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CTimedTileEventDispatcher *(__fastcall *v4)(CTimedTileEventDispatcher *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CTimedTileEventDispatcher *)((char *)this + 28), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CTimedTileEventDispatcher *(__fastcall **)(CTimedTileEventDispatcher *, char))(*(_QWORD *)this + 80LL);
      if ( v4 == CTimedTileEventDispatcher::`vector deleting destructor' )
        CTimedTileEventDispatcher::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

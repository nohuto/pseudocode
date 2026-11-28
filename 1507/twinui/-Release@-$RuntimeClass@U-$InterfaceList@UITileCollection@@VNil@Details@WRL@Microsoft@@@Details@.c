/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITileCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123B30
 * Callers:
 *     ?InternalRelease@?$ComPtr@UITileCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180123AE4 (-InternalRelease@-$ComPtr@UITileCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCTileCollection@@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEventHandler@@AEAKAEAI@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCollection@@@12@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEventHandler@@AEAKAEAI@Z @ 0x180124CD0 (--$Make@VCTileCollection@@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEvent.c)
 * Callees:
 *     ??_ECTileCollection@@EEAAPEAXI@Z @ 0x180125F70 (--_ECTileCollection@@EEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCollection,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CTileCollection *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  void *(__fastcall *v4)(CTileCollection *__hidden, unsigned int); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((CTileCollection *)((char *)this + 12), a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(void *(__fastcall **)(CTileCollection *__hidden, unsigned int))(*(_QWORD *)this + 144LL);
      if ( v4 == CTileCollection::`vector deleting destructor' )
        CTileCollection::`vector deleting destructor'(this, v3 + 1);
      else
        v4(this, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}

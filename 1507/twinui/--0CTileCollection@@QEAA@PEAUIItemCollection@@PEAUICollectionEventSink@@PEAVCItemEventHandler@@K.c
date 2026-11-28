/*
 * XREFs of ??0CTileCollection@@QEAA@PEAUIItemCollection@@PEAUICollectionEventSink@@PEAVCItemEventHandler@@KI@Z @ 0x18012641C
 * Callers:
 *     ??$Make@VCTileCollection@@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEventHandler@@AEAKAEAI@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCollection@@@12@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEventHandler@@AEAKAEAI@Z @ 0x180124CD0 (--$Make@VCTileCollection@@AEAPEAUIItemCollection@@AEAPEAUICollectionEventSink@@AEAPEAVCItemEvent.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileCollection *__fastcall CTileCollection::CTileCollection(
        CTileCollection *this,
        struct IItemCollection *a2,
        struct ICollectionEventSink *a3,
        struct CItemEventHandler *a4,
        unsigned int a5,
        unsigned int a6)
{
  struct Microsoft::WRL::Details::ModuleBase *v6; // rbp

  v6 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v6 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
  *(_QWORD *)this = &CTileCollection::`vftable';
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 3) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct ICollectionEventSink *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 4) = a4;
  if ( a4 )
    (*(void (__fastcall **)(struct CItemEventHandler *))(*(_QWORD *)a4 + 8LL))(a4);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 20) = a5;
  *((_DWORD *)this + 21) = a6;
  return this;
}

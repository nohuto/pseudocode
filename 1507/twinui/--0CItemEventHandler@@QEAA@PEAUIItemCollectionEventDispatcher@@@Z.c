/*
 * XREFs of ??0CItemEventHandler@@QEAA@PEAUIItemCollectionEventDispatcher@@@Z @ 0x180126FE4
 * Callers:
 *     ??$Make@VCItemEventHandler@@PEAUIItemCollectionEventDispatcher@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemEventHandler@@@12@$$QEAPEAUIItemCollectionEventDispatcher@@@Z @ 0x180126DF4 (--$Make@VCItemEventHandler@@PEAUIItemCollectionEventDispatcher@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CItemEventHandler *__fastcall CItemEventHandler::CItemEventHandler(
        CItemEventHandler *this,
        struct IItemCollectionEventDispatcher *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // r14

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CItemEventHandler::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 5) = 31;
  *((_QWORD *)this + 5) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IItemCollectionEventDispatcher *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}

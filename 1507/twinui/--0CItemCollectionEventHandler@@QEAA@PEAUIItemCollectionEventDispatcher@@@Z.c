/*
 * XREFs of ??0CItemCollectionEventHandler@@QEAA@PEAUIItemCollectionEventDispatcher@@@Z @ 0x180124ED4
 * Callers:
 *     ?CreateCollectionEventSink@@YAJPEAUIItemCollectionEventDispatcher@@PEAPEAUICollectionEventSink@@@Z @ 0x180126E64 (-CreateCollectionEventSink@@YAJPEAUIItemCollectionEventDispatcher@@PEAPEAUICollectionEventSink@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CItemCollectionEventHandler *__fastcall CItemCollectionEventHandler::CItemCollectionEventHandler(
        CItemCollectionEventHandler *this,
        struct IItemCollectionEventDispatcher *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // r14

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CItemCollectionEventHandler::`vftable';
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IItemCollectionEventDispatcher *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}

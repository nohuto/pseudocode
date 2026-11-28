/*
 * XREFs of ??0CItemCollectionEventDispatcher@@QEAA@XZ @ 0x180126B8C
 * Callers:
 *     ??$MakeAndInitialize@VCItemCollectionEventDispatcher@@UIItemCollectionEventDispatcher@@AEAPEAVCTileItemDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemCollectionEventDispatcher@@AEAPEAVCTileItemDataSource@@@Z @ 0x180124A00 (--$MakeAndInitialize@VCItemCollectionEventDispatcher@@UIItemCollectionEventDispatcher@@AEAPEAVCT.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CItemCollectionEventDispatcher *__fastcall CItemCollectionEventDispatcher::CItemCollectionEventDispatcher(
        CItemCollectionEventDispatcher *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CItemCollectionEventDispatcher *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemCollectionEventDispatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 0;
  *(_QWORD *)this = &CItemCollectionEventDispatcher::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemCollectionEventDispatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 2) = &CItemCollectionEventDispatcher::`vftable'{for `CWRLImpWndProc<CItemCollectionEventDispatcher>'};
  result = this;
  *((_BYTE *)this + 52) = 0;
  return result;
}

/*
 * XREFs of ??0CTileDragDropTranslator@@QEAA@PEAUITileModel@@PEAUITileView@@PEAUITileController@@PEAUIAppsFolderItemState@@@Z @ 0x18011F1E0
 * Callers:
 *     ??$Make@VCTileDragDropTranslator@@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@AEAPEAUIAppsFolderItemState@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDragDropTranslator@@@12@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@AEAPEAUIAppsFolderItemState@@@Z @ 0x180132C5C (--$Make@VCTileDragDropTranslator@@AEAPEAUITileModel@@AEAPEAUITileView@@AEAPEAUITileController@@A.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileDragDropTranslator *__fastcall CTileDragDropTranslator::CTileDragDropTranslator(
        CTileDragDropTranslator *this,
        struct ITileModel *a2,
        struct ITileView *a3,
        struct ITileController *a4,
        struct IAppsFolderItemState *a5)
{
  struct Microsoft::WRL::Details::ModuleBase *v5; // rbp
  CTileDragDropTranslator *result; // rax

  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &CSafeElementListenerCB::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDropTarget,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 5) = 1;
  if ( v5 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)this = &CTileDragDropTranslator::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 1) = &CTileDragDropTranslator::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDropTarget,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ITileModel *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 4) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct ITileView *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 5) = a4;
  if ( a4 )
    (*(void (__fastcall **)(struct ITileController *))(*(_QWORD *)a4 + 8LL))(a4);
  *((_QWORD *)this + 6) = a5;
  if ( a5 )
    (*(void (__fastcall **)(struct IAppsFolderItemState *))(*(_QWORD *)a5 + 8LL))(a5);
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 8) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  result = this;
  *((_BYTE *)this + 100) = 0;
  return result;
}

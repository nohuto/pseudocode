/*
 * XREFs of ??1CTileDragDropTranslator@@UEAA@XZ @ 0x18011F0AC
 * Callers:
 *     ??_GCTileDragDropTranslator@@UEAAPEAXI@Z @ 0x18011F318 (--_GCTileDragDropTranslator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1801232C8 (-InternalRelease@-$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@IEAAKXZ @ 0x18013255C (-InternalRelease@-$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTileDragDropTranslator::~CTileDragDropTranslator(CTileDragDropTranslator *this)
{
  DirectUI::Element *v2; // rcx

  *(_QWORD *)this = &CTileDragDropTranslator::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 1) = &CTileDragDropTranslator::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDropTarget,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  v2 = (DirectUI::Element *)*((_QWORD *)this + 9);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, this);
  *((_QWORD *)this + 10) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 80);
  *((_QWORD *)this + 8) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 64);
  Microsoft::WRL::ComPtr<IAppsFolderItemState>::InternalRelease((char *)this + 48);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<ITileModel>::InternalRelease((char *)this + 24);
  *((_DWORD *)this + 5) = -1073741823;
}

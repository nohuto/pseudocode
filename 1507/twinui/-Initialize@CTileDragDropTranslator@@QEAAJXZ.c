/*
 * XREFs of ?Initialize@CTileDragDropTranslator@@QEAAJXZ @ 0x18011F140
 * Callers:
 *     CTileDragDropTranslator_Create @ 0x180132B48 (CTileDragDropTranslator_Create.c)
 * Callees:
 *     ?GetElement@CTileView@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180062A90 (-GetElement@CTileView@@UEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180123274 (--$As@UIDuiElementProvider@@@-$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileDragDropTranslator::Initialize(CTileDragDropTranslator *this)
{
  int v2; // ebx
  __int64 (__fastcall *v3)(CTileView *, struct DirectUI::Element **); // rsi
  int Element; // eax
  struct DirectUI::Element *v6; // [rsp+30h] [rbp+8h] BYREF
  CTileView *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = Microsoft::WRL::ComPtr<ITileView>::As<IDuiElementProvider>((char *)this + 32, &v7);
  if ( v2 >= 0 )
  {
    v3 = *(__int64 (__fastcall **)(CTileView *, struct DirectUI::Element **))(*(_QWORD *)v7 + 24LL);
    if ( v3 == CTileView::GetElement )
      Element = CTileView::GetElement(v7, &v6);
    else
      Element = v3(v7, &v6);
    v2 = Element;
    if ( Element >= 0 )
    {
      v2 = DirectUI::Element::AddListener(v6, this);
      if ( v2 >= 0 )
        v2 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 64, v6);
    }
  }
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v2;
}

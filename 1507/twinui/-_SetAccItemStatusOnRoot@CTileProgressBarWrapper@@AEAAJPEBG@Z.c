/*
 * XREFs of ?_SetAccItemStatusOnRoot@CTileProgressBarWrapper@@AEAAJPEBG@Z @ 0x18036B194
 * Callers:
 *     ?UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@AEBUELEMENT_RECT@@3P6AHPEBX4@Z@Z @ 0x18036AFD0 (-UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBU.c)
 *     ?_UpdateAccessibility@CTileProgressBarWrapper@@AEAAJXZ @ 0x18036B244 (-_UpdateAccessibility@CTileProgressBarWrapper@@AEAAJXZ.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 *     ?InitializeUIAProperty@TileDUIHelpers@@YAJHPEBG0PEAUUiaChangedProperty@@@Z @ 0x1803567E0 (-InitializeUIAProperty@TileDUIHelpers@@YAJHPEBG0PEAUUiaChangedProperty@@@Z.c)
 */

__int64 __fastcall CTileProgressBarWrapper::_SetAccItemStatusOnRoot(struct DirectUI::Element **this, const OLECHAR *a2)
{
  int v3; // ebx
  DirectUI::Element *AncestorElement; // rax
  struct DirectUI::Element *v5; // rdi
  const OLECHAR *AccItemStatus; // rax
  TileDUIHelpers *v7; // rcx
  unsigned __int16 v9; // [rsp+20h] [rbp-48h] BYREF
  VARIANTARG pvarg; // [rsp+28h] [rbp-40h] BYREF
  VARIANTARG v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::Value *v12; // [rsp+70h] [rbp+8h] BYREF

  v3 = 0;
  AncestorElement = _FindAncestorElement(*this, CTileElement::Class);
  v5 = AncestorElement;
  if ( AncestorElement )
  {
    v12 = 0LL;
    AccItemStatus = (const OLECHAR *)DirectUI::Element::GetAccItemStatus(AncestorElement, &v12);
    v3 = TileDUIHelpers::InitializeUIAProperty(v7, AccItemStatus, a2, &v9);
    if ( v3 >= 0 )
    {
      RaiseUiaPropertyChangedEvents(v5, (const struct UiaChangedProperty *)&v9, 1uLL);
      v3 = DirectUI::Element::SetAccItemStatus(v5, (const unsigned __int16 *)a2);
      VariantClear(&pvarg);
      VariantClear(&v11);
    }
    CValuePtr::Release(&v12);
  }
  return (unsigned int)v3;
}

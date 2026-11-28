/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180020460
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180095A10 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x18001F8BC (--$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetVertical@CPreviewThumbnail@@QEAA_NXZ @ 0x18001FB18 (-GetVertical@CPreviewThumbnail@@QEAA_NXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180020A78 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180020B34 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 */

__int64 __fastcall CPreviewThumbnailInner::LayoutInitialized(CPreviewThumbnailInner *this)
{
  DirectUI::Element *v1; // rbp
  DirectUI::Element *Parent; // rbx
  CPreviewThumbnail *v4; // r14
  DirectUI::Value *Value; // rbx
  DirectUI::Value *v6; // rdi
  BOOL Bool; // ebx
  DirectUI::Value *v8; // rdi
  BOOL v9; // ebx
  DirectUI::Value *v10; // rbx
  const unsigned __int16 *String; // rax
  _OWORD *v12; // rax
  struct HGADGET__ *DisplayNode; // rax

  v1 = (CPreviewThumbnailInner *)((char *)this - 224);
  Parent = DirectUI::Element::GetParent((CPreviewThumbnailInner *)((char *)this - 224));
  v4 = (CPreviewThumbnail *)element_cast<CPreviewThumbnail>((__int64)Parent);
  *((_DWORD *)this + 11) = CPreviewThumbnail::GetVertical(v4);
  Value = DirectUI::Element::GetValue(Parent, CPreviewThumbnail::ReadingPaneProp, 1, 0LL);
  if ( DirectUI::Value::GetType(Value) == -1 )
    *((_DWORD *)this + 18) = *((_DWORD *)this + 11);
  else
    *((_DWORD *)this + 18) = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  DirectUI::Element::SetLayoutPos(v1, *((_DWORD *)this + 18) != 0 ? 4 : 0);
  v6 = DirectUI::Element::GetValue(v4, CPreviewThumbnail::AlwaysGetIconFromViewProp, 2, 0LL);
  Bool = DirectUI::Value::GetBool(v6);
  DirectUI::Value::Release(v6);
  *((_DWORD *)this + 12) = Bool;
  v8 = DirectUI::Element::GetValue(v4, CPreviewThumbnail::ForceUseIconProp, 2, 0LL);
  v9 = DirectUI::Value::GetBool(v8);
  DirectUI::Value::Release(v8);
  *((_DWORD *)this + 13) = v9;
  CPreviewThumbnailInner::ComputeThumbnailSizes(v1);
  v10 = DirectUI::Element::GetValue(v4, CPreviewThumbnail::ThumbnailIdProp, 2, 0LL);
  String = DirectUI::Value::GetString(v10);
  if ( !String || !(unsigned int)GUIDFromStringW(String, (char *)this + 104) )
  {
    v12 = &TOID_VerticalPanePrefetchTask;
    if ( !*((_DWORD *)this + 18) )
      v12 = &TOID_HorizontalPanePrefetchTask;
    *(_OWORD *)((char *)this + 104) = *v12;
  }
  DirectUI::Value::Release(v10);
  if ( *((_DWORD *)this + 15) != -1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v1);
    SetGadgetStyle(DisplayNode, 128LL, 128LL);
  }
  CPreviewThumbnailInner::_UpdateItems(v1, 0, 1);
  return 0LL;
}

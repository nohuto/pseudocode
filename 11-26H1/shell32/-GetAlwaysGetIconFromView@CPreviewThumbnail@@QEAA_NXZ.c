/*
 * XREFs of ?GetAlwaysGetIconFromView@CPreviewThumbnail@@QEAA_NXZ @ 0x1800C7008
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x1800C6D20 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPreviewThumbnail::GetAlwaysGetIconFromView(CPreviewThumbnail *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::AlwaysGetIconFromViewProp, 2, 0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}

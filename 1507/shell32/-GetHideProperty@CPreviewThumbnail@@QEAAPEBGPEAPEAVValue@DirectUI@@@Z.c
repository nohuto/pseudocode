/*
 * XREFs of ?GetHideProperty@CPreviewThumbnail@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z @ 0x18001FBA8
 * Callers:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x18001F980 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 *     ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z @ 0x18001FAC0 (-Notify@CPreviewThumbnail@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CPreviewThumbnail::GetHideProperty(
        CPreviewThumbnail *this,
        struct DirectUI::Value **a2)
{
  struct DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(this, CPreviewThumbnail::HidePropertyProp, 2, 0LL);
  *a2 = Value;
  return DirectUI::Value::GetString(Value);
}

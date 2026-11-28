/*
 * XREFs of ?LayoutInitialized@CPreviewMetadataInner@@UEAAJXZ @ 0x1801C7210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewMetadataInner::LayoutInitialized(CPreviewMetadataInner *this)
{
  DirectUI::Element *Parent; // rdi
  DirectUI::Value *Value; // rbx
  DirectUI::Value *v4; // rbx

  Parent = DirectUI::Element::GetParent((CPreviewMetadataInner *)((char *)this - 224));
  Value = DirectUI::Element::GetValue(Parent, CPreviewMetadata::ReadOnlyProp, 2, 0LL);
  *((_DWORD *)this + 21) = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  v4 = DirectUI::Element::GetValue(Parent, CPreviewMetadata::VerticalProp, 2, 0LL);
  *((_DWORD *)this + 36) = DirectUI::Value::GetBool(v4);
  DirectUI::Value::Release(v4);
  return 0LL;
}

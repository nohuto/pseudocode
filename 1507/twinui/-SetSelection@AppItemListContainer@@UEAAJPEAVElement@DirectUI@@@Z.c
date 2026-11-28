/*
 * XREFs of ?SetSelection@AppItemListContainer@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802788C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AppItemListContainer::SetSelection(AppItemListContainer *this, struct DirectUI::Element *a2)
{
  struct DirectUI::Value *ElementRef; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  ElementRef = DirectUI::Value::CreateElementRef(a2);
  v4 = ElementRef;
  if ( !ElementRef )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(*)(void))AppItemListContainer::SelectionProp,
         1,
         ElementRef);
  DirectUI::Value::Release(v4);
  return v6;
}

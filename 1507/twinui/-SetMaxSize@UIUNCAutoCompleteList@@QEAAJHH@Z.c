/*
 * XREFs of ?SetMaxSize@UIUNCAutoCompleteList@@QEAAJHH@Z @ 0x18043DC84
 * Callers:
 *     ?OnListenedPropertyChanged@RestrictAutoCompleteBounds@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180442F20 (-OnListenedPropertyChanged@RestrictAutoCompleteBounds@@UEAAXPEAVElement@DirectUI@@PEBUPropertyIn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UIUNCAutoCompleteList::SetMaxSize(UIUNCAutoCompleteList *this, unsigned int a2, unsigned int a3)
{
  struct DirectUI::Value *Size; // rax
  DirectUI::Value *v5; // rdi
  unsigned int v7; // ebx

  Size = (struct DirectUI::Value *)DirectUI::Value::CreateSize(a2, a3, 0LL);
  v5 = Size;
  if ( !Size )
    return 2147942414LL;
  v7 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(*)(void))UIUNCAutoCompleteList::MaxSizeProp,
         1,
         Size);
  DirectUI::Value::Release(v5);
  return v7;
}

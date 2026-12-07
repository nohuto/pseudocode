/*
 * XREFs of ?SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckboxElement::SetCheckedState(__int64 a1, unsigned int a2)
{
  __int64 Int; // rax
  __int64 v4; // rdi
  unsigned int v6; // ebx

  Int = DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
  {
    return 2147942414LL;
  }
  v6 = DirectUI::Element::SetValue(a1, (__int64)CheckboxElement::CheckedStateProp, 1LL, Int);
  DirectUI::Value::Release(v4);
  return v6;
}

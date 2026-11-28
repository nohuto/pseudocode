/*
 * XREFs of ?_SetItemName@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180341B70
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x18033C8C0 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConfirmationInterruptElement::_SetItemName(
        ConfirmationInterruptElement *this,
        struct IShellItem *a2)
{
  const struct DirectUI::PropertyInfo *v4; // rdi
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = DirectUI::Element::ContentProp();
  v6 = StrToID(L"eltItemName", v5);
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  return SetElementPropertyPathFromItem(Descendent, v4, a2, SIGDN_PARENTRELATIVEEDITING);
}

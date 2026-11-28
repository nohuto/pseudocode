/*
 * XREFs of ??1CRestoreEditModifiedFlag@@QEAA@XZ @ 0x1804393DC
 * Callers:
 *     _CMVPEditControl::_ReplaceTextAndRestoreSelection_::_1_::dtor$0 @ 0x1805D67CB (_CMVPEditControl--_ReplaceTextAndRestoreSelection_--_1_--dtor$0.c)
 *     _CMVPEditControl::_ShowPromptText_::_1_::dtor$0 @ 0x1805D67DD (_CMVPEditControl--_ShowPromptText_--_1_--dtor$0.c)
 *     _CMVPEditControl::_TokenizeSelection_::_1_::dtor$0 @ 0x1805D67EF (_CMVPEditControl--_TokenizeSelection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CRestoreEditModifiedFlag::~CRestoreEditModifiedFlag(HWND *this)
{
  SendMessageW(*this, 0xB9u, *((unsigned int *)this + 2), 0LL);
}

/*
 * XREFs of ??1CCscUiComTaskContext@@UEAA@XZ @ 0x1802FDE7C
 * Callers:
 *     __QueryConnectionStateFromItem_::_1_::dtor$0 @ 0x1805D447C (__QueryConnectionStateFromItem_--_1_--dtor$0.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$0 @ 0x1805D6C5F (_CscTransitionItemsOffline_--_1_--dtor$0.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$0 @ 0x1805D6C83 (_CscTransitionItemsOnline_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CCscUiComTaskContext::~CCscUiComTaskContext(CCscUiComTaskContext *this)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
}

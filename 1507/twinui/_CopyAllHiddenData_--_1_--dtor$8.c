/*
 * XREFs of _CopyAllHiddenData_::_1_::dtor$8 @ 0x1801E3CDF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CopyAllHiddenData_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>::~unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>((void **)(a2 + 32));
}

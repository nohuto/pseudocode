/*
 * XREFs of _LibraryQueryFolder::CreateFilterCondition_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 */

void __fastcall LibraryQueryFolder::CreateFilterCondition_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>((__int64 **)(a2 + 112));
}

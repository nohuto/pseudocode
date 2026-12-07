/*
 * XREFs of _CNewMenu::BuildNewObjectInfoCache_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UNEWOBJECTINFO@@U?$default_delete@UNEWOBJECTINFO@@@std@@@std@@QEAA@XZ
 */

void __fastcall CNewMenu::BuildNewObjectInfoCache_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<NEWOBJECTINFO>::~unique_ptr<NEWOBJECTINFO>((void **)(a2 + 64));
}

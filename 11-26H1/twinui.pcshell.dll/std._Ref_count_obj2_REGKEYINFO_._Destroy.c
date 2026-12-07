/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@UREGKEYINFO@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1REGKEYINFO@@QEAA@XZ
 */

void __fastcall std::_Ref_count_obj2<REGKEYINFO>::_Destroy(__int64 a1)
{
  REGKEYINFO::~REGKEYINFO((wil::details::registry_watcher_state **)(a1 + 16));
}

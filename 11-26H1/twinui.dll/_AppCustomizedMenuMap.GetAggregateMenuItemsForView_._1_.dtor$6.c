/*
 * XREFs of _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1SRWSharedLock@@QEAA@XZ
 */

void __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  SRWSharedLock::~SRWSharedLock((RTL_SRWLOCK **)(a2 + 80));
}

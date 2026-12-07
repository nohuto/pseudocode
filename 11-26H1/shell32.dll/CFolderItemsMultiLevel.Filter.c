/*
 * XREFs of ?Filter@CFolderItemsMultiLevel@@UEAAJJPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ
 */

// attributes: thunk
__int64 __fastcall CFolderItemsMultiLevel::Filter(CFolderItemsMultiLevel *this, __int64 a2, unsigned __int16 *a3)
{
  return CFolderItemsMultiLevel::_SecurityCheck(this);
}

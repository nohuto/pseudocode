/*
 * XREFs of ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x180375470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutManager::InvalidateWorkArea(CLayoutManager *this, int a2)
{
  return CLayoutManager::_UpdateWorkArea((__int64)this - 64, a2);
}

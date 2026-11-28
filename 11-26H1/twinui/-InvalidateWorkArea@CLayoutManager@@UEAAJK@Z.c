/*
 * XREFs of ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x18025C500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutManager::InvalidateWorkArea(CLayoutManager *this, unsigned int a2)
{
  return CLayoutManager::_UpdateWorkArea((unsigned __int64)this - 80, a2);
}

/*
 * XREFs of ?SetVisibleItemCount@CItemSetOperations@@UEAAJI@Z @ 0x180168E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemSetOperations::SetVisibleItemCount(CItemSetOperations *this, int a2)
{
  *((_DWORD *)this + 10) = a2;
  return 0LL;
}

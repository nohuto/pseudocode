/*
 * XREFs of ?SetMaxItemCount@CItemSetOperations@@UEAAJI@Z @ 0x18016E3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemSetOperations::SetMaxItemCount(CItemSetOperations *this, int a2)
{
  *((_DWORD *)this + 11) = a2;
  return 0LL;
}

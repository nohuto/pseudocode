/*
 * XREFs of ?Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ @ 0x180304A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Release(__int64 a1)
{
  return CCommandStateBase::Release((CCommandStateBase *)(a1 - 16));
}

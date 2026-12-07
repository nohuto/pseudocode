/*
 * XREFs of ?Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommandStateBase@@UEAAKXZ
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Release(__int64 a1)
{
  return CCommandStateBase::Release((CCommandStateBase *)(a1 - 16));
}

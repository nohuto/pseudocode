/*
 * XREFs of ?Release@CControlPanelAssocHandler@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommonLayoutDefinition@@UEAAKXZ
 */

__int64 __fastcall CControlPanelAssocHandler::Release(__int64 a1)
{
  return CCommonLayoutDefinition::Release((CCommonLayoutDefinition *)(a1 - 16));
}

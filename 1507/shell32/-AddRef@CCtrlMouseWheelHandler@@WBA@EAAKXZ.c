/*
 * XREFs of ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x180171F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCtrlMouseWheelHandler::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 16));
}

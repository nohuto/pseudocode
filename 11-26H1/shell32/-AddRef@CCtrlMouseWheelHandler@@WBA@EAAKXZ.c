/*
 * XREFs of ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x1803A8E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCtrlMouseWheelHandler::AddRef(__int64 a1)
{
  return CFTEnumAssocInfo::AddRef((CFTEnumAssocInfo *)(a1 - 16));
}

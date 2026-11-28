/*
 * XREFs of ?EnableModeless@CDefView@@WHA@EAAJH@Z @ 0x1803235F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::EnableModeless(__int64 a1)
{
  return CAutoPlayVerb::DragLeave((CAutoPlayVerb *)(a1 - 112));
}

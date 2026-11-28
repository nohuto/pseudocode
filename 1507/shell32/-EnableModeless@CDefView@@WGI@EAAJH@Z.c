/*
 * XREFs of ?EnableModeless@CDefView@@WGI@EAAJH@Z @ 0x180168430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __fastcall CDefView::EnableModeless(__int64 a1)
{
  return CAutoPlayVerb::DragLeave((LPVOID)(a1 - 104));
}

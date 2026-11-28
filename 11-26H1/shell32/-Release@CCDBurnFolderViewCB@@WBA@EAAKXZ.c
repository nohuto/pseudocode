/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x18041D7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CDrivesViewCallback *)(a1 - 16));
}

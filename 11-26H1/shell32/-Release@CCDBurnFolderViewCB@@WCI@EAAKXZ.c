/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WCI@EAAKXZ @ 0x18041D810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CDrivesViewCallback *)(a1 - 40));
}

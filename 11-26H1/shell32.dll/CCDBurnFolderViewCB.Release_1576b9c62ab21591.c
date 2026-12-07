/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDrivesViewCallback@@UEAAKXZ
 */

__int64 __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CBaseShellFolderViewCB *)(a1 - 32));
}

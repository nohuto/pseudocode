/*
 * XREFs of ?AddRef@CDrivesViewCallback@@WFI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ
 */

__int64 __fastcall CDrivesViewCallback::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 88));
}

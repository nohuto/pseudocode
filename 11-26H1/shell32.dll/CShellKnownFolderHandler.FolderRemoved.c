/*
 * XREFs of ?FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z
 */

__int64 __fastcall CShellKnownFolderHandler::FolderRemoved(
        CShellKnownFolderHandler *this,
        struct _GUID *a2,
        const unsigned __int16 *a3)
{
  return CShellKnownFolderHandler::_CommonInitUninit(this, 0LL, a2, a3);
}

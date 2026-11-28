/*
 * XREFs of ?GetFolderFlags@CControlPanelViewCallback@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x1803E87E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelViewCallback::GetFolderFlags(
        CControlPanelViewCallback *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  __int64 result; // rax

  *a2 = FWF_USESEARCHFOLDER;
  result = 0LL;
  *a3 = FWF_NONE;
  return result;
}

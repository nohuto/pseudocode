/*
 * XREFs of ?GetFolderFlags@CHomeGroupUserFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x180171A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHomeGroupUserFolderViewCB::GetFolderFlags(
        CHomeGroupUserFolderViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER;
  *a3 = FWF_USESEARCHFOLDER;
  return 0LL;
}

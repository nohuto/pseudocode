/*
 * XREFs of ?GetFolderFlags@CStartMenuFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x180152420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuFolderViewCB::GetFolderFlags(
        CStartMenuFolderViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
  *a3 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
  return 0LL;
}

/*
 * XREFs of ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z
 * Callers:
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ
 */

__int64 __fastcall CNetFolderViewCB::_OnDefViewMode(CNetFolderViewCB *this, __int64 a2, enum FOLDERVIEWMODE *a3)
{
  *a3 = IsOS_OS_SERVERADMINUI() ? FVM_DETAILS : FVM_TILE;
  return 0LL;
}

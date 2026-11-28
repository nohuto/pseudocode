/*
 * XREFs of ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z @ 0x1804D0BAC
 * Callers:
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x1804D0980 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18049DE2C (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 */

__int64 __fastcall CNetFolderViewCB::_OnDefViewMode(CNetFolderViewCB *this, __int64 a2, enum FOLDERVIEWMODE *a3)
{
  *a3 = IsOS_OS_SERVERADMINUI() ? FVM_DETAILS : FVM_TILE;
  return 0LL;
}

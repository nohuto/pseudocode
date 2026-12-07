/*
 * XREFs of ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z
 * Callers:
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 * Callees:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z
 *     ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z
 */

__int64 __fastcall CMergedFolder::_GetWhichFolderColumn(
        struct _DPA **this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3)
{
  __int64 result; // rax
  CMergedFldrNamespace *v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  result = CMergedFolder::_NamespaceForItem(this, a2, 6144, 6144, 0LL, 0LL, &v5, 0);
  if ( (int)result >= 0 )
  {
    return CMergedFldrNamespace::GetLocation(v5, a3);
  }
  return result;
}

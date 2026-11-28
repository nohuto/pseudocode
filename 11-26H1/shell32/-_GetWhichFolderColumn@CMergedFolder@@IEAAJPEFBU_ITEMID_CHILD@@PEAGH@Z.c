/*
 * XREFs of ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180417DDC
 * Callers:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18005F2B0 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x18005F948 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x180060FF0 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18007CAA0 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z @ 0x180415368 (-GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z.c)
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
    return CMergedFldrNamespace::GetLocation(v5, a3);
  return result;
}

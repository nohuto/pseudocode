/*
 * XREFs of ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x180060348
 * Callers:
 *     ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z @ 0x18005F210 (-QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18005F710 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z @ 0x180061170 (-EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z.c)
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180415520 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1804182A4 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall CMergedFolder::_NamespaceCount(CMergedFolder *this)
{
  unsigned int *result; // rax

  result = (unsigned int *)*((_QWORD *)this + 12);
  if ( result )
    return (unsigned int *)*result;
  return result;
}

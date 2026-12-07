/*
 * XREFs of ?_NamespaceCount@CMergedFolder@@IEBAHXZ
 * Callers:
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ
 *     ?EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z
 * Callees:
 *     <none>
 */

unsigned int *__fastcall CMergedFolder::_NamespaceCount(CMergedFolder *this)
{
  unsigned int *result; // rax

  result = (unsigned int *)*((_QWORD *)this + 12);
  if ( result )
  {
    return (unsigned int *)*result;
  }
  return result;
}

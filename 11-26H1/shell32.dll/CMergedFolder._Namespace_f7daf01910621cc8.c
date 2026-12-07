/*
 * XREFs of ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ
 *     ?_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z
 *     ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z
 * Callees:
 *     DPA_GetPtr
 */

struct CMergedFldrNamespace *__fastcall CMergedFolder::_Namespace(CMergedFolder *this, int a2)
{
  struct _DPA *v2; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    return (struct CMergedFldrNamespace *)DPA_GetPtr(v2, a2);
  }
  else
  {
    return 0LL;
  }
}

/*
 * XREFs of ?GetEnumMode@CFileSysItemString@@QEBA?AW4FOLDER_ENUM_MODE@@XZ @ 0x18043AC38
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1803F96C0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FB9E8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x1803FBD60 (-_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x1804048B4 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysItemString::GetEnumMode(CFileSysItemString *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 74);
  result = 0LL;
  if ( v1 )
  {
    if ( *(_WORD *)(v1 + 2) >= 8u )
      return *(unsigned int *)(v1 + 38);
  }
  return result;
}

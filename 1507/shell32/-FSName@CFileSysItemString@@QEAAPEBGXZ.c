/*
 * XREFs of ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1803F6700 (-GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1803F96C0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x1803FBD60 (-_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z.c)
 *     ?_GetLongItemPath@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAG_KPEAPEAG@Z @ 0x180401228 (-_GetLongItemPath@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAG_KPEAPEAG@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x1804060A0 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 *     ?FSNameExtension@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AB04 (-FSNameExtension@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18043AF34 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x18043C2D8 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 *     ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x18043C49C (-_Class@CFileSysItemString@@IEAAPEBGH@Z.c)
 *     ?_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z @ 0x18043D220 (-_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z.c)
 *     ?_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043D284 (-_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 * Callees:
 *     ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x18043BFF0 (-MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z.c)
 */

const unsigned __int16 *__fastcall CFileSysItemString::FSName(
        CFileSysItemString *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  const unsigned __int16 *v5; // rbx
  const unsigned __int16 *v6; // rax
  const unsigned __int16 *result; // rax

  if ( !*((_QWORD *)this + 76) && (*((_BYTE *)this + 632) & 1) == 0 )
  {
    v5 = (const unsigned __int16 *)((char *)this + 636);
    v6 = CFileSysItemString::MayCopyFSName(this, 0, (unsigned __int16 *)this + 318, a4);
    if ( v6 == v5 )
      *((_DWORD *)this + 158) = 1;
    else
      *((_QWORD *)this + 76) = v6;
  }
  result = (const unsigned __int16 *)*((_QWORD *)this + 76);
  if ( !result )
    return (const unsigned __int16 *)((char *)this + 636);
  return result;
}

/*
 * XREFs of ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x1803FED84
 * Callers:
 *     ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1803F6700 (-GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@@@Z @ 0x1803FD528 (-_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@.c)
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x1803FF5FC (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x1804060A0 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 *     ?_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z @ 0x18043D0AC (-_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1803FECDC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetDesktopIniForItem(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct ICachedPrivateProfile **a3)
{
  *a3 = 0LL;
  if ( a2 )
    return (*(__int64 (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, struct ICachedPrivateProfile **))(*((_QWORD *)this + 6) + 40LL))(
             (char *)this + 48,
             a2,
             0LL,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a3);
  else
    return CFSFolder::_GetDesktopIni(this, a3);
}

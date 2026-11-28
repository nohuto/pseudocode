/*
 * XREFs of ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1803FECDC
 * Callers:
 *     ?OnDELAYWINDOWCREATE@CBriefcaseViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802C8F04 (-OnDELAYWINDOWCREATE@CBriefcaseViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?EnumObjects@CFSFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803F3CA0 (-EnumObjects@CFSFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1803F6700 (-GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?QueryObject@CFSFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803F8DF0 (-QueryObject@CFSFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FD1A0 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x1803FED84 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x1804060A0 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 *     ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x18043C738 (-_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PE.c)
 * Callees:
 *     SHGetCachedPrivateProfile @ 0x180033EE8 (SHGetCachedPrivateProfile.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetDesktopIni(CFSFolder *this, struct ICachedPrivateProfile **a2)
{
  _QWORD *v2; // rdi
  __int64 result; // rax
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  v2 = (_QWORD *)((char *)this + 648);
  if ( *((_QWORD *)this + 81) )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct ICachedPrivateProfile **))*v2)(
             *v2,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a2);
  result = CFSFolder::_GetPath(this, v5);
  if ( (int)result >= 0 )
  {
    result = SHGetCachedPrivateProfile((__int64)v5, 0x100000u, v2);
    if ( (int)result >= 0 )
      return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct ICachedPrivateProfile **))*v2)(
               *v2,
               &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
               a2);
  }
  return result;
}

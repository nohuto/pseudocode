/*
 * XREFs of ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FC46C
 * Callers:
 *     ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FC320 (-_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     IUnknown_SetIDList @ 0x1800C39DC (IUnknown_SetIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x18011E710 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetMountedVolumeIcon @ 0x18024F514 (GetMountedVolumeIcon.c)
 *     ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x1803F57DC (-GetFolderIconId@CFSFolder@@IEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F793C (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803FB9E8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x1803FF5FC (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 *     ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x180401524 (-_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z.c)
 *     BindCtx_ContainsObject @ 0x1804E7D78 (BindCtx_ContainsObject.c)
 */

__int64 __fastcall CFSFolder::_CreateFileFolderDefExtIcon(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *pidl,
        const struct IDFOLDER *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // ebx
  int v11; // r8d
  unsigned int MountedVolumeIcon; // r14d
  unsigned int FolderIconId; // r12d
  unsigned int v14; // r15d
  int Icon; // esi
  int v17; // esi
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void **v20; // [rsp+38h] [rbp-C8h]
  const struct _GUID *v21; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v22; // [rsp+48h] [rbp-B8h]
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v24[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v25[264]; // [rsp+270h] [rbp+170h] BYREF

  LODWORD(ppv[0]) = -1;
  v21 = a5;
  v20 = a6;
  v24[0] = 0;
  pv = v24;
  v22 = v24;
  v10 = 0;
  if ( (unsigned int)CFSFolder::_GetMountingPointInfo(this, a3, v25, (unsigned int)a4) )
  {
    MountedVolumeIcon = GetMountedVolumeIcon((__int64)v25, (char *)v24, v11);
    FolderIconId = MountedVolumeIcon;
    v14 = 4;
    goto LABEL_3;
  }
  if ( (unsigned int)IsSystemFolder(a3) )
  {
    v17 = BindCtx_ContainsObject(a4, L"GetAsyncHandler");
    if ( CFSFolder::_GetFolderIconPath(this, pidl, v17, v24, SecuritySet, (int *)ppv) )
    {
      MountedVolumeIcon = (unsigned int)ppv[0];
      v14 = 2;
      FolderIconId = (unsigned int)ppv[0];
      goto LABEL_3;
    }
    LOBYTE(v10) = v17 != 0;
  }
  pv = 0LL;
  v22 = 0LL;
  MountedVolumeIcon = CFSFolder::GetFolderIconId((LPCWCH *)this);
  FolderIconId = CFSFolder::GetFolderIconId((LPCWCH *)this);
  v14 = 4;
  if ( !v10 )
  {
LABEL_3:
    Icon = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, ppv);
    if ( Icon >= 0 )
    {
      Icon = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(ppv[0], v14);
      if ( Icon >= 0 )
      {
        Icon = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 40LL))(
                 ppv[0],
                 pv,
                 MountedVolumeIcon);
        if ( Icon >= 0 )
        {
          Icon = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv[0] + 48LL))(
                   ppv[0],
                   v22,
                   FolderIconId);
          if ( Icon >= 0 )
            Icon = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv[0])(ppv[0], v21, v20);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)ppv);
    return (unsigned int)Icon;
  }
  Icon = SHCoCreateInstance(0LL, &CLSID_ExtractConstIcon, 0LL, &GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, ppv);
  if ( Icon >= 0 )
  {
    Icon = CFSFolder::_CombineWithFolderIDList(this, (LPCITEMIDLIST)pidl, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( Icon >= 0 )
    {
      Icon = IUnknown_SetIDList(
               (__int64 (__fastcall ***)(_QWORD, GUID *, CControlPanelFolder **))ppv[0],
               (const struct _ITEMIDLIST_ABSOLUTE *)pv);
      if ( Icon >= 0 )
      {
        Icon = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 64LL))(
                 ppv[0],
                 0LL,
                 MountedVolumeIcon);
        if ( Icon >= 0 )
          Icon = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv[0])(ppv[0], v21, v20);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  return (unsigned int)Icon;
}

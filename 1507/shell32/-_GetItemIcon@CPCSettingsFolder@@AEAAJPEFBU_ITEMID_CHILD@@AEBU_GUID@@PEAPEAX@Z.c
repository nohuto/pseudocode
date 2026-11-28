/*
 * XREFs of ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18024901C
 * Callers:
 *     ?GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180246E70 (-GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180246E90 (-GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPCSETTINGIDL@@@Z @ 0x180246AFC (-GetDataFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PE.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180246CA4 (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180249884 (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetItemIcon(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int DataFromIDList; // ebx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 *v11; // rdi
  CPCSettingsFolder *v12; // rcx
  char *pszVal; // r8
  int v14; // eax
  CPCSettingsFolder *v15; // rcx
  _QWORD *v17; // [rsp+30h] [rbp-268h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-260h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetDataFromIDList((__int64)a2, (__int64)&v17);
  if ( DataFromIDList >= 0 )
  {
    v9 = *v17 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    if ( *v17 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v9 = v17[1] - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v9 )
      goto LABEL_11;
    v10 = *v17 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *v17 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v10 = v17[1] - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    if ( v10 )
    {
      v11 = (__int64 *)((char *)this + 120);
      if ( *v11 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v11)(*v11, a3, a4);
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(v11);
      DataFromIDList = CPCSettingsFolder::_LoadIcon(
                         v12,
                         L"twinui.dll",
                         -10203,
                         &GUID_000214fa_0000_0000_c000_000000000046,
                         (void **)v11);
      if ( DataFromIDList >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v11)(*v11, a3, a4);
    }
    else
    {
LABEL_11:
      pvar.vt = 0;
      DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
                         v8,
                         (__int64)&PKEY_AppUserModel_RelaunchIconResource,
                         &pvar);
      if ( DataFromIDList >= 0 )
      {
        if ( pvar.vt == 31 )
        {
          pszVal = pvar.pszVal;
        }
        else
        {
          pszVal = (char *)&pvParam;
          if ( pvar.hVal.QuadPart )
            pszVal = pvar.pszVal;
        }
        DataFromIDList = StringCchCopyW((char *)pszIconFile, 260LL, pszVal);
        if ( DataFromIDList >= 0 )
        {
          v14 = PathParseIconLocationW(pszIconFile);
          if ( v14 > 0 )
            DataFromIDList = -2147467259;
          else
            DataFromIDList = CPCSettingsFolder::_LoadIcon(v15, pszIconFile, v14, a3, a4);
        }
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)DataFromIDList;
}

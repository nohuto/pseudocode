/*
 * XREFs of SHMapUrlToZone @ 0x1804FC650
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180308F70 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z @ 0x1803FF5FC (-_GetFolderIconPath@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@HPEAGHPEAH@Z.c)
 *     ?_GetNetworkLocation@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180401760 (-_GetNetworkLocation@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@.c)
 *     ?_GetZoneIdentifier@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180404760 (-_GetZoneIdentifier@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x18041AD54 (-_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ.c)
 *     ?_OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x18042ED68 (-_OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1804F6070 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     SHDisplayNameFromScopeAndSubQueries @ 0x1804F75F8 (SHDisplayNameFromScopeAndSubQueries.c)
 *     SHMapUrlToZoneEx @ 0x1804FC73C (SHMapUrlToZoneEx.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHMapUrlToZone(__int64 a1, void *a2, unsigned int a3, __int64 a4)
{
  HRESULT v7; // edi
  HRESULT v8; // eax
  void *v9; // rsi
  void *SecuritySet; // [rsp+58h] [rbp+10h] BYREF

  SecuritySet = a2;
  if ( a1 && a4 )
  {
    SecuritySet = 0LL;
    if ( IUnknown_QueryService(
           0LL,
           &IID_IInternetSecurityManager,
           &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
           &SecuritySet) >= 0
      || (v7 = CoCreateInstance(
                 &CLSID_InternetSecurityManager,
                 0LL,
                 1u,
                 &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                 &SecuritySet),
          v7 >= 0) )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)SecuritySet + 40LL))(
             SecuritySet,
             a1,
             a4,
             a3);
      v9 = SecuritySet;
      v7 = v8;
      SecuritySet = 0LL;
      if ( v9 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}

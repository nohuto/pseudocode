/*
 * XREFs of ?_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180209EB4
 * Callers:
 *     SHFindFiles @ 0x18020E270 (SHFindFiles.c)
 *     SHLaunchSearch @ 0x18020EBA0 (SHLaunchSearch.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _ItemWantsFindComputer(const ITEMIDLIST *a1)
{
  unsigned int v1; // esi
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v1 = 0;
  if ( a1 && SHCreateItemFromIDList(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)ppv + 112LL))(
           ppv,
           &PKEY_NamespaceCLSID,
           &v7) >= 0 )
    {
      v2 = v7 - *(_QWORD *)&CLSID_NetworkPlaces.Data1;
      if ( v7 == *(_QWORD *)&CLSID_NetworkPlaces.Data1 )
        v2 = v8 - *(_QWORD *)CLSID_NetworkPlaces.Data4;
      if ( !v2 )
        goto LABEL_13;
      v3 = v7 - *(_QWORD *)&CLSID_NetworkRoot.Data1;
      if ( v7 == *(_QWORD *)&CLSID_NetworkRoot.Data1 )
        v3 = v8 - *(_QWORD *)CLSID_NetworkRoot.Data4;
      if ( !v3 )
        goto LABEL_13;
      v4 = v7 - *(_QWORD *)&CLSID_NetworkDomain.Data1;
      if ( v7 == *(_QWORD *)&CLSID_NetworkDomain.Data1 )
        v4 = v8 - *(_QWORD *)CLSID_NetworkDomain.Data4;
      if ( !v4 )
LABEL_13:
        v1 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}

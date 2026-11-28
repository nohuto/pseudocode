/*
 * XREFs of ?_GetLinkTargetSFGAOFlags@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400EF0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180515F94 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetLinkTargetSFGAOFlags(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int IDList; // esi
  __int64 v6; // r8
  struct IShellLinkW *v8; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  const struct _ITEMID_CHILD *v10; // [rsp+50h] [rbp-28h] BYREF

  v10 = a2;
  IDList = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IShellLinkW **))(*((_QWORD *)a1 + 6) + 80LL))(
             (char *)a1 + 48,
             0LL,
             1LL,
             &v10,
             &GUID_000214f9_0000_0000_c000_000000000046,
             0LL,
             &v8);
  if ( IDList >= 0 )
  {
    IDList = LinkGetIDList(v8, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList >= 0 )
    {
      a4->lVal = SHGetAttributesWithBindCtx(0LL, (const ITEMIDLIST *)pv, v6, 2130427903);
      a4->vt = 19;
      IDList = 0;
      CoTaskMemFree(pv);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)IDList;
}

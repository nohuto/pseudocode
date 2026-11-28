/*
 * XREFs of ?_GetLinkTargetAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180400D5C
 * Callers:
 *     ?_GetLinkTarget@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400CF0 (-_GetLinkTarget@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetLinkTargetExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400E70 (-_GetLinkTargetExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180515F94 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetLinkTargetAsString(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rax
  int IDList; // esi
  struct IShellLinkW *v7; // [rsp+40h] [rbp-258h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-250h] BYREF
  const struct _ITEMID_CHILD *v9; // [rsp+50h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+60h] [rbp-238h] BYREF

  *a3 = 0LL;
  v3 = *((_QWORD *)this + 6);
  v9 = a2;
  IDList = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IShellLinkW **))(v3 + 80))(
             (char *)this + 48,
             0LL,
             1LL,
             &v9,
             &GUID_000214f9_0000_0000_c000_000000000046,
             0LL,
             &v7);
  if ( IDList >= 0 )
  {
    IDList = LinkGetIDList(v7, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList >= 0 )
    {
      IDList = SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0xC000u, psz, 0x104u, 0LL);
      if ( IDList >= 0 )
        IDList = SHStrDupW(psz, a3);
      CoTaskMemFree(pv);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)IDList;
}

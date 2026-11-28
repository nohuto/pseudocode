/*
 * XREFs of ?_GetNetworkLocation@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180401760
 * Callers:
 *     <none>
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHMapUrlToZone @ 0x1804FC650 (SHMapUrlToZone.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180515F94 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetNetworkLocation(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int IDList; // esi
  __int64 v6; // rdx
  UINT v7; // edx
  struct IShellLinkW *v9; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  const struct _ITEMID_CHILD *v11; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v14[264]; // [rsp+270h] [rbp+170h] BYREF

  v11 = a2;
  IDList = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IShellLinkW **))(*((_QWORD *)a1 + 6) + 80LL))(
             (char *)a1 + 48,
             0LL,
             1LL,
             &v11,
             &GUID_000214f9_0000_0000_c000_000000000046,
             0LL,
             &v9);
  if ( IDList >= 0 )
  {
    IDList = LinkGetIDList(v9, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList < 0 )
    {
LABEL_12:
      ((void (__fastcall *)(struct IShellLinkW *))v9->lpVtbl->Release)(v9);
      return (unsigned int)IDList;
    }
    IDList = SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0x8000u, v14, 0x104u, 0LL);
    if ( IDList >= 0 )
    {
      IDList = SHMapUrlToZone(v14, v6, 1LL, &v12);
      if ( IDList >= 0 )
      {
        if ( v12 <= 1 )
        {
          v7 = 4263;
          goto LABEL_10;
        }
        if ( v12 == 3 )
        {
          v7 = 4262;
LABEL_10:
          LoadStringW(g_hinst, v7, Buffer, 260);
          IDList = InitPropVariantFromStringEx(Buffer, 8LL, a4);
          goto LABEL_11;
        }
        *(_QWORD *)&a4->vt = 0LL;
        a4->hVal.QuadPart = 0LL;
        a4->bstrblobVal.pData = 0LL;
        IDList = 1;
      }
    }
LABEL_11:
    CoTaskMemFree(pv);
    goto LABEL_12;
  }
  return (unsigned int)IDList;
}

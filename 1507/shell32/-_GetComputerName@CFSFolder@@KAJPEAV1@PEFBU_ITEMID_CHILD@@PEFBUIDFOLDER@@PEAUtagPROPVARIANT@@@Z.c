/*
 * XREFs of ?_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FE980
 * Callers:
 *     <none>
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetComputerNameFromPath@CFSFolder@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1803FEB54 (-_GetComputerNameFromPath@CFSFolder@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180515F94 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetComputerName(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v4; // rax
  int IDList; // esi
  CFSFolder *v8; // rcx
  int ComputerNameFromPath; // eax
  CFSFolder *v10; // rcx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellLinkW *v13; // [rsp+48h] [rbp-B8h] BYREF
  const struct _ITEMID_CHILD *v14; // [rsp+50h] [rbp-B0h] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 Source[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v4 = *((_QWORD *)this + 6);
  v14 = a2;
  if ( (*(int (__fastcall **)(char *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IShellLinkW **))(v4 + 80))(
         (char *)this + 48,
         0LL,
         1LL,
         &v14,
         &GUID_000214f9_0000_0000_c000_000000000046,
         0LL,
         &v13) >= 0 )
  {
    IDList = LinkGetIDList(v13, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList < 0 )
    {
LABEL_11:
      ((void (__fastcall *)(struct IShellLinkW *))v13->lpVtbl->Release)(v13);
      goto LABEL_14;
    }
    if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0x8000u, pszPath, 0x104u, 0LL) >= 0 )
    {
      if ( !PathIsURLW(pszPath) )
      {
        ComputerNameFromPath = CFSFolder::_GetComputerNameFromPath(v8, pszPath, a4);
        goto LABEL_8;
      }
      Source[0] = 0;
      memset_0(&UrlComponents.lpszScheme, 0, 0x60uLL);
      UrlComponents.dwStructSize = 104;
      UrlComponents.lpszHostName = Source;
      UrlComponents.dwHostNameLength = 257;
      if ( InternetCrackUrlW(pszPath, 0, 0x10000000u, &UrlComponents) )
      {
        ComputerNameFromPath = InitPropVariantFromStringEx(Source, 8LL, a4);
LABEL_8:
        IDList = ComputerNameFromPath;
LABEL_10:
        CoTaskMemFree(pv);
        goto LABEL_11;
      }
    }
    IDList = -2147467259;
    goto LABEL_10;
  }
  if ( (int)CFSFolder::_GetPath(this, pszPath) < 0 )
    return (unsigned int)InitPropVariantFromResource(g_hinst, 0x3107u, a4);
  IDList = CFSFolder::_GetComputerNameFromPath(v10, pszPath, a4);
LABEL_14:
  if ( IDList < 0 )
    return (unsigned int)InitPropVariantFromResource(g_hinst, 0x3107u, a4);
  return (unsigned int)IDList;
}

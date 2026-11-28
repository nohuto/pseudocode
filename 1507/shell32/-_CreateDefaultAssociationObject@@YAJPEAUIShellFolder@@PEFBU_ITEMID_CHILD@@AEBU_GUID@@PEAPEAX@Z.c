/*
 * XREFs of ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180209A90
 * Callers:
 *     <none>
 * Callees:
 *     AssocCreateForClasses @ 0x18002FC30 (AssocCreateForClasses.c)
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1800490AC (SHSimpleIDListFromFindDataAndFlags.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800BDF40 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _CreateDefaultAssociationObject(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  int DataAndFlags; // ebx
  unsigned int v9; // edi
  __int64 v10; // r8
  LPVOID pv[2]; // [rsp+30h] [rbp-4D8h] BYREF
  struct _WIN32_FIND_DATAW v13; // [rsp+40h] [rbp-4C8h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+290h] [rbp-278h] BYREF
  WCHAR psz[264]; // [rsp+2B0h] [rbp-258h] BYREF

  DataAndFlags = -2147467263;
  v9 = SHGetAttributesWithBindCtx(a1, a2, (__int64)a3, 1744830464);
  if ( (v9 & 0x40000000) == 0
    || (DataAndFlags = DisplayNameOfW(
                         (CControlPanelCategoryFolder *)a1,
                         (const struct _ITEMID_CHILD *)a2,
                         0x8000u,
                         psz,
                         0x104u),
        DataAndFlags < 0)
    || (memset_0(&v13, 0, sizeof(v13)),
        v13.dwFileAttributes = (v9 >> 25) & 0x10,
        DataAndFlags = SHSimpleIDListFromFindDataAndFlags(psz, &v13, v10, pv),
        DataAndFlags < 0)
    || (DataAndFlags = SHGetUIObjectFromFullPIDL((const ITEMIDLIST *)pv[0], 0LL, (__int64)a3, a4),
        CoTaskMemFree(pv[0]),
        DataAndFlags < 0) )
  {
    if ( (v9 & 0x28000000) != 0 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, a3, a4);
    }
  }
  return (unsigned int)DataAndFlags;
}

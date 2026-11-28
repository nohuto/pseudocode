/*
 * XREFs of ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180285230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180284B84 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18028572C (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180286AFC (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180287240 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180287320 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceFolder::GetDisplayNameOf(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 v8; // rcx
  int DelegateParentAndItem; // ebx
  unsigned int v10; // esi
  const PROPERTYKEY *v11; // rdx
  CAppInstanceFolder *v12; // rcx
  unsigned int v14; // [rsp+28h] [rbp-D8h]
  unsigned int v15; // [rsp+28h] [rbp-D8h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  UINT cch[2]; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR psz; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v20; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v22[264]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  v22[0] = 0;
  psz = v22;
  *(_QWORD *)cch = 260LL;
  DelegateParentAndItem = 0;
  if ( a2 && (!a3 || (a3 & 1) != 0 || (unsigned int)CAppInstanceFolder::_GetAppItemType(v8, a2) == 3) )
    goto LABEL_10;
  pv = 0LL;
  CoTaskMemFree(0LL);
  DelegateParentAndItem = DisplayNameOfAsString(0LL, this[4], a3, (LPWSTR *)&pv);
  if ( DelegateParentAndItem >= 0 )
  {
    DelegateParentAndItem = StringCchCatExW(
                              (unsigned __int16 *)v22,
                              0x104uLL,
                              (const unsigned __int16 *)pv,
                              (unsigned __int16 **)&psz,
                              (unsigned __int64 *)cch,
                              v14);
    if ( DelegateParentAndItem >= 0 )
    {
      if ( a2 )
        DelegateParentAndItem = StringCchCatExW(
                                  (unsigned __int16 *)psz,
                                  *(unsigned __int64 *)cch,
                                  L"\\",
                                  (unsigned __int16 **)&psz,
                                  (unsigned __int64 *)cch,
                                  v15);
    }
  }
  CoTaskMemFree(pv);
  if ( DelegateParentAndItem >= 0 )
  {
LABEL_10:
    if ( !a2 )
    {
LABEL_23:
      if ( DelegateParentAndItem >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v22, &a4->pOleStr);
      }
      return (unsigned int)DelegateParentAndItem;
    }
    v10 = a3 | 1;
    memset(&propvar, 0, sizeof(propvar));
    if ( (v10 & 0x8000) != 0 )
    {
      v11 = (const PROPERTYKEY *)&PKEY_ItemId;
    }
    else
    {
      if ( (unsigned int)CAppInstanceFolder::_GetAppItemType(v8, a2) == 1 )
      {
        pv = 0LL;
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                  v12,
                                  a2,
                                  (struct IShellFolder **)&pv,
                                  &v19);
        if ( DelegateParentAndItem >= 0 )
        {
          propvar.vt = 0;
          v20 = 0LL;
          DelegateParentAndItem = DisplayNameOfAsString(
                                    (struct IShellFolder *)pv,
                                    (const ITEMIDLIST *)v19,
                                    v10,
                                    (LPWSTR *)&v20);
          if ( DelegateParentAndItem >= 0 )
          {
            propvar.vt = 31;
            propvar.hVal.QuadPart = (LONGLONG)v20;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        goto LABEL_20;
      }
      v11 = &PKEY_ItemNameDisplay;
    }
    DelegateParentAndItem = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a2, v11, &propvar);
LABEL_20:
    if ( DelegateParentAndItem >= 0 )
      DelegateParentAndItem = PropVariantToString(&propvar, psz, cch[0]);
    PropVariantClear(&propvar);
    goto LABEL_23;
  }
  return (unsigned int)DelegateParentAndItem;
}

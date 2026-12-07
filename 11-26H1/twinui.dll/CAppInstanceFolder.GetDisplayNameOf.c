/*
 * XREFs of ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     __security_check_cookie
 *     memset_0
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
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  UINT cch[2]; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR psz; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v20[264]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  v20[0] = 0;
  psz = v20;
  *(_QWORD *)cch = 260LL;
  DelegateParentAndItem = 0;
  if ( a2
    && (!a3 || (a3 & 1) != 0 || (unsigned int)CAppInstanceFolder::_GetAppItemType(v8, (unsigned __int16 *)a2) == 3) )
  {
    goto LABEL_10;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  DelegateParentAndItem = DisplayNameOfAsString(0LL, this[4], a3, (unsigned __int16 **)&pv);
  if ( DelegateParentAndItem >= 0 )
  {
    DelegateParentAndItem = StringCchCatExW(v20, 0x104uLL, (char *)pv, &psz, (unsigned __int64 *)cch);
    if ( DelegateParentAndItem >= 0 )
    {
      if ( a2 )
      {
        DelegateParentAndItem = StringCchCatExW(psz, *(size_t *)cch, (char *)L"\\", &psz, (unsigned __int64 *)cch);
      }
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
        return (unsigned int)SHStrDupW(v20, &a4->pOleStr);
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
      if ( (unsigned int)CAppInstanceFolder::_GetAppItemType(v8, (unsigned __int16 *)a2) == 1 )
      {
        pv = 0LL;
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                  v12,
                                  a2,
                                  (struct IShellFolder **)&pv,
                                  &v17);
        if ( DelegateParentAndItem >= 0 )
        {
          propvar.vt = 0;
          v18 = 0LL;
          DelegateParentAndItem = DisplayNameOfAsString((struct IShellFolder *)pv, (const ITEMIDLIST *)v17, v10, &v18);
          if ( DelegateParentAndItem >= 0 )
          {
            propvar.vt = 31;
            propvar.hVal.QuadPart = (LONGLONG)v18;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        goto LABEL_20;
      }
      v11 = &PKEY_ItemNameDisplay;
    }
    DelegateParentAndItem = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
                              (unsigned __int16 *)a2,
                              (__int64)v11,
                              &propvar);
LABEL_20:
    if ( DelegateParentAndItem >= 0 )
    {
      DelegateParentAndItem = PropVariantToString(&propvar, psz, cch[0]);
    }
    PropVariantClear(&propvar);
    goto LABEL_23;
  }
  return (unsigned int)DelegateParentAndItem;
}

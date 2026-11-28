/*
 * XREFs of ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803CF820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803CFB5C (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1803D04EC (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D0D18 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803D0F08 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 *     DisplayNameOfAsString @ 0x180517858 (DisplayNameOfAsString.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceFolder::GetDisplayNameOf(
        CAppInstanceFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT DelegateParentAndItem; // ebx
  __int64 IsValid; // rax
  __int64 v10; // rax
  unsigned int v11; // esi
  const struct _ITEMID_CHILD *v12; // rcx
  const PROPERTYKEY *v13; // rdx
  __int64 v14; // rax
  volatile int *v15; // rdx
  __int64 v16; // rax
  CAppInstanceFolder *v17; // rcx
  void *v18; // rcx
  volatile int *v19; // rdx
  unsigned int v21; // [rsp+28h] [rbp-D8h]
  unsigned int v22; // [rsp+28h] [rbp-D8h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR psz; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellFolder *v25; // [rsp+40h] [rbp-C0h] BYREF
  UINT cch[2]; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v28[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v29[264]; // [rsp+80h] [rbp-80h] BYREF

  v28[1] = -2LL;
  memset_0(a4, 0, sizeof(struct _STRRET));
  v29[0] = 0;
  psz = v29;
  *(_QWORD *)cch = 260LL;
  DelegateParentAndItem = 0;
  if ( a2 )
  {
    if ( !a3 || (a3 & 1) != 0 )
      goto LABEL_13;
    IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
    v10 = IsValid ? IsValid + 14 : 0LL;
    if ( *(_DWORD *)(v10 + 4) == 3 )
      goto LABEL_13;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  DelegateParentAndItem = DisplayNameOfAsString(0LL, *((_QWORD *)this + 4), a3, &pv);
  if ( DelegateParentAndItem >= 0 )
  {
    DelegateParentAndItem = StringCchCatExW(
                              (unsigned __int16 *)v29,
                              0x104uLL,
                              (const unsigned __int16 *)pv,
                              (unsigned __int16 **)&psz,
                              (unsigned __int64 *)cch,
                              v21);
    if ( DelegateParentAndItem >= 0 )
    {
      if ( a2 )
        DelegateParentAndItem = StringCchCatExW(
                                  (unsigned __int16 *)psz,
                                  *(unsigned __int64 *)cch,
                                  L"\\",
                                  (unsigned __int16 **)&psz,
                                  (unsigned __int64 *)cch,
                                  v22);
    }
  }
  CoTaskMemFree(pv);
  if ( DelegateParentAndItem >= 0 )
  {
LABEL_13:
    if ( !a2 )
    {
LABEL_29:
      if ( DelegateParentAndItem >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v29, &a4->pOleStr);
      }
      return (unsigned int)DelegateParentAndItem;
    }
    v11 = a3 | 1;
    memset(&propvar, 0, sizeof(propvar));
    v12 = a2;
    if ( (v11 & 0x8000) != 0 )
    {
      v13 = (const PROPERTYKEY *)&PKEY_ItemId;
    }
    else
    {
      v14 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
      if ( v14 )
        v16 = v14 + 14;
      else
        v16 = 0LL;
      if ( *(_DWORD *)(v16 + 4) == 1 )
      {
        v25 = 0LL;
        pv = 0LL;
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&v25, v15);
        DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                  v17,
                                  a2,
                                  &v25,
                                  (struct _ITEMID_CHILD **)&pv);
        if ( DelegateParentAndItem >= 0 )
        {
          propvar.vt = 0;
          DelegateParentAndItem = DisplayNameOfAsString(v25, pv, v11, v28);
          if ( DelegateParentAndItem >= 0 )
          {
            propvar.vt = 31;
            propvar.hVal.QuadPart = v28[0];
          }
        }
        v18 = pv;
        pv = 0LL;
        CoTaskMemFree(v18);
        Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&v25, v19);
        goto LABEL_26;
      }
      v13 = &PKEY_ItemNameDisplay;
      v12 = a2;
    }
    DelegateParentAndItem = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(v12, v13, &propvar);
LABEL_26:
    if ( DelegateParentAndItem >= 0 )
      DelegateParentAndItem = PropVariantToString(&propvar, psz, cch[0]);
    PropVariantClear(&propvar);
    goto LABEL_29;
  }
  return (unsigned int)DelegateParentAndItem;
}

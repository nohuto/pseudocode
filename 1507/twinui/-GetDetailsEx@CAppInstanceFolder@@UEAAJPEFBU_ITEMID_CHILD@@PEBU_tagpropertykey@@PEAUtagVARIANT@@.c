/*
 * XREFs of ?GetDetailsEx@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803CF670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803CFB5C (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D0D18 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803D0F08 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceFolder::GetDetailsEx(
        CAppInstanceFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT PropertyFromIDList; // ebx
  __int64 IsValid; // rax
  volatile int *v9; // rdx
  __int64 v10; // rax
  CAppInstanceFolder *v11; // rcx
  void *v12; // rcx
  volatile int *v13; // rdx
  struct IShellFolder *v15; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+98h] [rbp+48h] BYREF

  pv[1] = (LPVOID)-2LL;
  pPropVar.vt = a4->vt;
  memset(&pPropVar.decVal.scale, 0, 22);
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a2, a3, &pPropVar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  if ( PropertyFromIDList >= 0 && !a4->vt )
  {
    IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
    if ( IsValid )
      v10 = IsValid + 14;
    else
      v10 = 0LL;
    if ( *(_DWORD *)(v10 + 4) == 1 )
    {
      v15 = 0LL;
      pv[0] = 0LL;
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&v15, v9);
      PropertyFromIDList = CAppInstanceFolder::_GetDelegateParentAndItem(v11, a2, &v15, (struct _ITEMID_CHILD **)pv);
      if ( PropertyFromIDList >= 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        PropertyFromIDList = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))v15->lpVtbl->QueryInterface)(
                               v15,
                               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                               &v18);
        if ( PropertyFromIDList >= 0 )
          PropertyFromIDList = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)v18 + 136LL))(
                                 v18,
                                 a2,
                                 a3,
                                 a4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      v12 = pv[0];
      pv[0] = 0LL;
      CoTaskMemFree(v12);
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&v15, v13);
    }
    else if ( *(_DWORD *)(v10 + 4) != 2 )
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)PropertyFromIDList;
}

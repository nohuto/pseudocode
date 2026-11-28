/*
 * XREFs of ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803CEDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803CFB5C (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D0C38 (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803D0F08 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceFolder::CompareIDs(
        CAppInstanceFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int PropertyFromIDList; // ebx
  int v8; // ecx
  __int64 IsValid; // rax
  int v10; // r8d
  bool v11; // zf
  int v12; // r8d
  CAppInstanceFolder *v13; // rcx
  CAppInstanceFolder *v14; // rcx
  int v16; // [rsp+20h] [rbp-50h] BYREF
  void *v17; // [rsp+28h] [rbp-48h] BYREF
  void *v18[2]; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-18h] BYREF

  v18[1] = (void *)-2LL;
  v16 = 0;
  memset(&propvar1, 0, sizeof(propvar1));
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a3, &PKEY_ItemId, &propvar1);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&propvar2, 0, sizeof(propvar2));
    PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a4, &PKEY_ItemId, &propvar2);
    if ( PropertyFromIDList >= 0 )
      v16 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 4);
    PropVariantClear(&propvar2);
    if ( PropertyFromIDList >= 0 )
    {
      LOWORD(v8) = v16;
      if ( !v16 && a2 < 0 )
      {
        CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a3);
        IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a4);
        if ( IsValid )
          IsValid += 14LL;
        v11 = v10 == *(_DWORD *)(IsValid + 4);
        v8 = v10 - *(_DWORD *)(IsValid + 4);
        v16 = v8;
        if ( v11 )
        {
          v12 = v10 - 1;
          if ( v12 )
          {
            if ( v12 != 1 )
            {
              PropertyFromIDList = -2147024809;
              goto LABEL_20;
            }
          }
          else
          {
            v18[0] = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
            PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                                   v13,
                                   a3,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   v18);
            if ( PropertyFromIDList >= 0 )
            {
              v17 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
              PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                                     v14,
                                     a4,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &v17);
              if ( PropertyFromIDList >= 0 )
                PropertyFromIDList = (*(__int64 (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v18[0] + 56LL))(
                                       v18[0],
                                       v17,
                                       0x10000000LL,
                                       &v16);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
            LOWORD(v8) = v16;
          }
        }
      }
      if ( PropertyFromIDList >= 0 )
        PropertyFromIDList = (unsigned __int16)v8;
    }
  }
LABEL_20:
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyFromIDList;
}

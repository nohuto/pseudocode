/*
 * XREFs of ?_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x18044E0C8
 * Callers:
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18044C9E0 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180099EFC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 *     SHCompareResultFromInt @ 0x180232DB0 (SHCompareResultFromInt.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolder::_CompareIDListAllNamedProperties(
        CLayoutFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE *a3)
{
  __int64 v4; // rdx
  int PropertyStorageFromIDList; // ebx
  int v6; // edi
  unsigned int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-60h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-48h] BYREF
  int v13; // [rsp+3Ch] [rbp-44h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-28h] BYREF

  v9 = 0LL;
  PropertyStorageFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList(
                                (__int64)a2,
                                (__int64)a2,
                                &v9);
  if ( PropertyStorageFromIDList >= 0 )
  {
    v11 = 0LL;
    PropertyStorageFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList((__int64)a3, v4, &v11);
    if ( PropertyStorageFromIDList >= 0 )
    {
      v12 = 0;
      PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 40LL))(v9, &v12);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v6 = 0;
        v13 = 0;
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 40LL))(v11, &v13);
        if ( PropertyStorageFromIDList >= 0 )
          v6 = v13 - v12;
        v7 = 0;
        if ( v12 )
        {
          while ( PropertyStorageFromIDList >= 0 )
          {
            if ( v6 )
              goto LABEL_17;
            bstrString = 0LL;
            PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v9 + 48LL))(
                                          v9,
                                          v7,
                                          &bstrString);
            if ( PropertyStorageFromIDList >= 0 )
            {
              memset(&propvar1, 0, sizeof(propvar1));
              PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(
                                            v9,
                                            bstrString,
                                            &propvar1);
              if ( PropertyStorageFromIDList >= 0 )
              {
                memset(&propvar2, 0, sizeof(propvar2));
                PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)v11 + 24LL))(
                                              v11,
                                              bstrString,
                                              &propvar2);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  v6 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                  PropVariantClear(&propvar2);
                }
                PropVariantClear(&propvar1);
              }
              SysFreeString(bstrString);
            }
            if ( ++v7 >= v12 )
              goto LABEL_16;
          }
        }
        else
        {
LABEL_16:
          if ( PropertyStorageFromIDList >= 0 )
LABEL_17:
            PropertyStorageFromIDList = SHCompareResultFromInt(v6);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)PropertyStorageFromIDList;
}

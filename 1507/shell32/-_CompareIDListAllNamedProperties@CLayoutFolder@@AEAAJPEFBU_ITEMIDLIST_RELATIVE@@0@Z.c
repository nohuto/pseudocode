/*
 * XREFs of ?_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x1802D2018
 * Callers:
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802D0300 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D1068 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 */

__int64 __fastcall CLayoutFolder::_CompareIDListAllNamedProperties(
        CLayoutFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE *a3)
{
  unsigned __int16 v4; // si
  __int64 v5; // rdx
  int PropertyStorageFromIDList; // r14d
  int v7; // r15d
  unsigned int v8; // r12d
  __int64 v10; // [rsp+20h] [rbp-60h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-48h] BYREF
  int v14; // [rsp+3Ch] [rbp-44h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-28h] BYREF

  HIBYTE(v4) = 0;
  PropertyStorageFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList(
                                (__int64)a2,
                                (__int64)a2,
                                &v10);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList((__int64)a3, v5, &v12);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 40LL))(
                                    v10,
                                    &v13);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v7 = 0;
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 40LL))(v12, &v14);
        if ( PropertyStorageFromIDList >= 0 )
          v7 = v14 - v13;
        v8 = 0;
        if ( v13 )
        {
          while ( PropertyStorageFromIDList >= 0 )
          {
            if ( !v7 )
            {
              PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v10 + 48LL))(
                                            v10,
                                            v8,
                                            &bstrString);
              if ( PropertyStorageFromIDList >= 0 )
              {
                memset(&propvar1, 0, sizeof(propvar1));
                PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)v10 + 24LL))(
                                              v10,
                                              bstrString,
                                              &propvar1);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  memset(&propvar2, 0, sizeof(propvar2));
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)v12 + 24LL))(
                                                v12,
                                                bstrString,
                                                &propvar2);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    v7 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                    PropVariantClear(&propvar2);
                  }
                  PropVariantClear(&propvar1);
                }
                SysFreeString(bstrString);
              }
              if ( ++v8 < v13 )
                continue;
            }
            goto LABEL_16;
          }
        }
        else
        {
LABEL_16:
          if ( PropertyStorageFromIDList >= 0 )
          {
            if ( v7 >= 0 )
              LOBYTE(v4) = v7 > 0;
            else
              v4 = -1;
            PropertyStorageFromIDList = v4;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)PropertyStorageFromIDList;
}

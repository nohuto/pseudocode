/*
 * XREFs of ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804C9E0C
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804C8CA4 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18001922C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18009DCB4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18059F5E0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_18059F5E0.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_ValidateTemplate(
        COpenSearchLocationCreator *this,
        const unsigned __int16 *a2)
{
  signed int v3; // edi
  BSTR v4; // rsi
  BSTR v5; // r8
  int v6; // eax
  WCHAR *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rsi
  WCHAR *v10; // rcx
  __int64 v12[3]; // [rsp+20h] [rbp-60h] BYREF
  __int16 v13; // [rsp+38h] [rbp-48h] BYREF
  WCHAR *v14; // [rsp+40h] [rbp-40h]
  PCWSTR psz2; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+58h] [rbp-28h] BYREF
  IUri *ppURI; // [rsp+60h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp-18h] BYREF
  BSTR v19; // [rsp+70h] [rbp-10h] BYREF

  ppURI = 0LL;
  v3 = CreateUri(a2, 0, 0LL, &ppURI);
  if ( v3 >= 0 )
  {
    if ( ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v16) >= 0
      && (v16 == 2 || v16 == 11) )
    {
      v19 = 0LL;
      v3 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl[6].AddRef)(ppURI, &v19);
      if ( v3 >= 0 )
      {
        v4 = (BSTR)&pvParam;
        v12[0] = 0LL;
        v5 = (BSTR)&pvParam;
        v12[1] = 0LL;
        if ( v19 )
          v5 = v19;
        v12[2] = 0LL;
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               v12,
               L"%s%s",
               v5,
               L"://");
        if ( v3 >= 0 )
        {
          bstrString = 0LL;
          v3 = ((__int64 (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl[2].Release)(ppURI, &bstrString);
          if ( v3 >= 0 )
          {
            if ( bstrString )
              v4 = bstrString;
            v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                   v12,
                   (__int64)v4);
            if ( v3 >= 0 )
            {
              psz2 = 0LL;
              v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                     v12,
                     &psz2);
              v7 = (WCHAR *)psz2;
              v3 = v6;
              if ( v6 >= 0 )
              {
                v8 = *((_QWORD *)this + 5);
                psz2 = 0LL;
                if ( (int)IPropertyStore_GetString(v8, (__int64)&PKEY_Search_ProviderWebDomain, (PWSTR *)&psz2) >= 0
                  && *psz2 )
                {
                  v3 = UrlCompareW(psz2, v7, 0) != 0 ? 0x80028CA0 : 0;
                }
                else if ( StrChrW(v7, 0x25u) )
                {
                  v3 = -2147286953;
                }
                else
                {
                  v9 = *((_QWORD *)this + 5);
                  v13 = 31;
                  v14 = v7;
                  v3 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v9 + 48LL))(
                         v9,
                         &PKEY_Search_ProviderWebDomain,
                         &v13);
                }
                v10 = (WCHAR *)psz2;
                psz2 = 0LL;
                CoTaskMemFree(v10);
              }
              CoTaskMemFree(v7);
            }
          }
          SysFreeString(bstrString);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
      }
      SysFreeString(v19);
    }
    else
    {
      v3 = -2147286953;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppURI);
  return (unsigned int)v3;
}

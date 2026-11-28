/*
 * XREFs of ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z @ 0x1804DDB3C
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x1804DD6F4 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DEF8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::_OverrideSortOrder(
        LPCWSTR *this,
        struct IObjectCollection *a2,
        struct IObjectCollection **a3)
{
  unsigned int v6; // r15d
  int v7; // edi
  unsigned int v8; // r14d
  void *v9; // rdi
  const WCHAR **v10; // r9
  const WCHAR *lpString2; // rdx
  __int64 cchCount2; // rax
  const struct _GUID *v13; // rdx
  unsigned int v14; // r14d
  unsigned int v15; // eax
  void *v17; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v18; // [rsp+58h] [rbp-11h] BYREF
  __int64 v19; // [rsp+60h] [rbp-9h] BYREF
  __int64 v20; // [rsp+68h] [rbp-1h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp+7h] BYREF
  int cchCount1[2]; // [rsp+78h] [rbp+Fh]
  __int64 v23; // [rsp+80h] [rbp+17h]

  *a3 = 0LL;
  v6 = -1;
  v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v18);
  v8 = 0;
  if ( v7 >= 0 )
  {
    do
    {
      if ( v8 >= v18 || v6 != -1 )
        break;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
      v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, void **))a2->lpVtbl->GetAt)(
             a2,
             v8,
             &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
             &v17);
      if ( v7 >= 0 )
      {
        v9 = v17;
        lpString1 = 0LL;
        *(_QWORD *)cchCount1 = 0LL;
        v23 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        *(_QWORD *)cchCount1 = -1LL;
        v23 = -1LL;
        v7 = (*(__int64 (__fastcall **)(void *, LPCWCH *))(*(_QWORD *)v9 + 24LL))(v9, &lpString1);
        if ( v7 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString1);
          lpString2 = *v10;
          cchCount2 = -1LL;
          do
            ++cchCount2;
          while ( lpString2[cchCount2] );
          if ( CompareStringEx(this[15], 0x20010u, lpString1, cchCount1[0], lpString2, cchCount2, 0LL, 0LL, 0LL) == 2 )
            v6 = v8;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
      ++v8;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 )
    {
      if ( v6 == -1 )
      {
        *a3 = a2;
        ((void (__fastcall *)(struct IObjectCollection *))a2->lpVtbl->AddRef)(a2);
      }
      else
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v17);
        v7 = CEnumerableObjectCollection::CreateInstance(4, v13, &v17);
        if ( v7 >= 0 )
        {
          v20 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
          v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                 a2,
                 v6,
                 &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                 &v20);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v17 + 40LL))(v17, v20);
            v14 = 0;
            v15 = v18;
            if ( v18 )
            {
              while ( v7 >= 0 )
              {
                if ( v14 != v6 )
                {
                  v19 = 0LL;
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
                  v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                         a2,
                         v14,
                         &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                         &v19);
                  if ( v7 >= 0 )
                    v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v17 + 40LL))(v17, v19);
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
                  v15 = v18;
                }
                if ( ++v14 >= v15 )
                  goto LABEL_23;
              }
            }
            else
            {
LABEL_23:
              if ( v7 >= 0 )
              {
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
                v7 = 0;
                *a3 = (struct IObjectCollection *)v17;
              }
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v17);
      }
    }
  }
  return (unsigned int)v7;
}

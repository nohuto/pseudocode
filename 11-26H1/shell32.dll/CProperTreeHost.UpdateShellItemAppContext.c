/*
 * XREFs of ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     _lambda_277ac964040a8e01851fe8ef244203e8_::operator()
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateShellItemAppContextFromPropertyStore@CProperTreeHost@@CAJPEAUIShellItem@@AEAVPropertyStoreHelper@wil@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_CreateWithObjectParam_3
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CProperTreeHost::UpdateShellItemAppContext(struct IShellItem *a1)
{
  int v2; // eax
  unsigned int updated; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v7; // eax
  __int64 v8; // rdx
  LPBC v10; // [rsp+20h] [rbp-60h] BYREF
  void *v11; // [rsp+28h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-50h]
  __int64 v13; // [rsp+38h] [rbp-48h]
  PROPERTYKEY v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v16 = 0LL;
  v2 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v16, a1, 8u);
  updated = v2;
  if ( v2 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
    {
      updated = CProperTreeHost::UpdateShellItemAppContextFromPropertyStore(a1, (struct wil::PropertyStoreHelper *)&v16);
      goto LABEL_16;
    }
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v11);
    v12 = -1LL;
    v13 = -1LL;
    v14 = PKEY_AppUserModel_ID;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v16,
                (__int128 *)&v14,
                (unsigned __int16 **)&v11) >= 0
      && v11 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      if ( (int)BindCtx_CreateWithObjectParam_3(v5, v4, &v10) >= 0 )
      {
        v15 = 0LL;
        QueryInterface = a1->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
               a1,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v15);
        updated = v7;
        if ( v7 < 0 )
        {
          v8 = 1651LL;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v8,
            (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v11);
          goto LABEL_16;
        }
        v7 = (*(__int64 (__fastcall **)(__int64, LPBC))(*(_QWORD *)v15 + 96LL))(v15, v10);
        updated = v7;
        if ( v7 < 0 )
        {
          v8 = 1652LL;
          goto LABEL_10;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v11);
    updated = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1632LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v2);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return updated;
}

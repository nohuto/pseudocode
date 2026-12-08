/*
 * XREFs of ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_693ee892deb68ca33e4d7d3e0cac940b___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CIconListControl::_GetPropertyDescriptionListFromStore(
        CIconListControl *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3,
        unsigned int *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  const WCHAR *bstrVal; // rcx
  HRESULT v10; // eax
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, GUID *, __int64 *); // rdi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  void *v19; // rcx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *v24; // rcx
  __int64 v25; // rcx
  void *v26; // rcx
  __int64 v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  __int64 v30; // rcx
  void *v31; // rcx
  __int64 v32; // rcx
  void *v33; // rcx
  void **p_ppv; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v36; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT v37; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a3 = 0LL;
  *a4 = 0;
  v37.vt = 0;
  v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a2->lpVtbl->GetValue)(
         a2,
         &PKEY_PropList_StatusIcons,
         &v37);
  v8 = v7;
  if ( v7 < 0 )
  {
    v21 = (unsigned int)v7;
    v22 = 3390LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(retaddr, v22, (__int64)"shell\\shell32\\docpropcontrols.cpp", (const char *)v21);
    goto LABEL_20;
  }
  if ( (v37.vt != 31 || !v37.hVal.QuadPart) && v37.vt != 8 )
  {
    v8 = -2147023728;
    v21 = 2147943568LL;
    v22 = 3391LL;
    goto LABEL_22;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v37.vt != 31 && v37.vt != 8 || (bstrVal = v37.bstrVal) == 0LL )
  {
    bstrVal = &pszStart;
  }
  v10 = PSGetPropertyDescriptionListFromString(bstrVal, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3394LL,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v10);
    v29 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
    }
  }
  else
  {
    v36 = 0LL;
    v11 = ppv;
    v12 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v13 = v12(v11, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v36);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3400LL,
        (__int64)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v13);
      v32 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      v33 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
      }
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(__int64, void *))(*(_QWORD *)v36 + 56LL))(
             v36,
             &PKEY_StorageProviderCustomStates) )
      {
        goto LABEL_14;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v36 + 64LL))(v36, &PKEY_StorageProviderCustomStates);
      v8 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3405LL,
          (__int64)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v14);
        v27 = v36;
        if ( v36 )
        {
          v36 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v28 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
        }
      }
      else
      {
        pvar.vt = 0;
        v15 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a2->lpVtbl->GetValue)(
                a2,
                &PKEY_StorageProviderCustomStates,
                &pvar);
        v8 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3408LL,
            (__int64)"shell\\shell32\\docpropcontrols.cpp",
            (const char *)(unsigned int)v15);
          PropVariantClear(&pvar);
          v23 = v36;
          if ( v36 )
          {
            v36 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
          v24 = ppv;
          if ( ppv )
          {
            ppv = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
        else
        {
          if ( !pvar.vt
            || (p_ppv = &ppv,
                v16 = IterateOverStorageProviderCustomStatesPropDesc__lambda_693ee892deb68ca33e4d7d3e0cac940b_(
                        &pvar,
                        (__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))&p_ppv),
                v8 = v16,
                v16 >= 0) )
          {
            PropVariantClear(&pvar);
LABEL_14:
            v17 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyDescriptionList **))ppv)(
                    ppv,
                    &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                    a3);
            v8 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                3425LL,
                (__int64)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)v17);
              v30 = v36;
              if ( v36 )
              {
                v36 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
              }
              v31 = ppv;
              if ( ppv )
              {
                ppv = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
              }
            }
            else
            {
              ((void (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))(*a3)->lpVtbl->GetCount)(*a3, a4);
              v18 = v36;
              if ( v36 )
              {
                v36 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              v19 = ppv;
              if ( ppv )
              {
                ppv = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
              }
              v8 = 0;
            }
            goto LABEL_20;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3421LL,
            (__int64)"shell\\shell32\\docpropcontrols.cpp",
            (const char *)(unsigned int)v16);
          PropVariantClear(&pvar);
          v25 = v36;
          if ( v36 )
          {
            v36 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
          v26 = ppv;
          if ( ppv )
          {
            ppv = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
          }
        }
      }
    }
  }
LABEL_20:
  PropVariantClear(&v37);
  return v8;
}

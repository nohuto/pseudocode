/*
 * XREFs of ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall CObservableItem::_DelegateItemChanged(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 a4)
{
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  char v9; // si
  __int64 v10; // rdi
  void (__fastcall *v11)(__int64, PVOID); // rbx
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  unsigned int i; // esi
  HRESULT v15; // r15d
  __int64 v16; // rdi
  void (__fastcall *v17)(__int64, PVOID); // rbx
  HSTRING_HEADER *v18; // rax
  int (__fastcall *v19)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v20)(_QWORD, GUID *, const WCHAR **); // rbx
  const WCHAR *Reserved1; // [rsp+30h] [rbp-59h] BYREF
  HSTRING_HEADER v22; // [rsp+38h] [rbp-51h] BYREF
  const WCHAR *v23; // [rsp+58h] [rbp-31h] BYREF
  __int64 v24; // [rsp+60h] [rbp-29h] BYREF
  __int64 v25; // [rsp+68h] [rbp-21h] BYREF
  PWSTR ppszCanonicalName[2]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v27; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER v28; // [rsp+88h] [rbp-1h] BYREF

  if ( a2 )
  {
    v25 = 0LL;
    v24 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    if ( v8(a2, &GUID_9aba30e0_88c0_4a23_8431_47397e77143f, &v24) < 0 )
    {
      v19 = **a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      if ( v19(a2, &GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c, &v25) < 0 )
      {
        v23 = 0LL;
        v20 = (int (__fastcall *)(_QWORD, GUID *, const WCHAR **))**a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        if ( v20(a2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v23) >= 0 )
        {
          (*(void (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)v23 + 64LL))(v23, 0LL);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v25 + 24LL))(
          v25,
          a3,
          *(_QWORD *)(a1 + 152),
          a4);
      }
    }
    else
    {
      v9 = 1;
      if ( (a3 & 0xC) != 0 )
      {
        ppszCanonicalName[0] = 0LL;
        ppszCanonicalName[1] = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)ppszCanonicalName);
        ppszCanonicalName[1] = (PWSTR)-1LL;
        v27 = -1LL;
        if ( PSGetNameFromPropertyKey(&PKEY_Thumbnail, ppszCanonicalName) >= 0 )
        {
          v9 = 0;
          v10 = v24;
          v11 = *(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v24 + 48LL);
          v23 = ppszCanonicalName[0];
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v23);
          v11(v10, v12[1].Reserved.Reserved1);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)ppszCanonicalName);
      }
      if ( a4
        && (LODWORD(v23) = 0, (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a4 + 24LL))(a4, &v23) >= 0)
        && (v13 = (int)v23, (int)v23 > 0) )
      {
        for ( i = 0; (int)i < v13; ++i )
        {
          *(_OWORD *)ppszCanonicalName = 0LL;
          LODWORD(v27) = 0;
          if ( (*(int (__fastcall **)(__int64, _QWORD, PWSTR *))(*(_QWORD *)a4 + 32LL))(a4, i, ppszCanonicalName) < 0 )
          {
            goto LABEL_18;
          }
          memset(&v28, 0, sizeof(v28));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28.Reserved.Reserved1);
          *(_QWORD *)&v28.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&v28.Reserved.Reserved2[16] = -1LL;
          v15 = PSGetNameFromPropertyKey((const PROPERTYKEY *const)ppszCanonicalName, (PWSTR *)&v28);
          if ( v15 >= 0 )
          {
            v16 = v24;
            v17 = *(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v24 + 48LL);
            Reserved1 = (const WCHAR *)v28.Reserved.Reserved1;
            v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &Reserved1);
            v17(v16, v18[1].Reserved.Reserved1);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28.Reserved.Reserved1);
          if ( v15 < 0 )
          {
            goto LABEL_18;
          }
          v13 = (int)v23;
        }
      }
      else if ( v9 )
      {
LABEL_18:
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 48LL))(v24, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
}

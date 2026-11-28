/*
 * XREFs of ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z @ 0x1803ABE34
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803A9040 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

void __fastcall CObservableItem::_DelegateItemChanged(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, const WCHAR **),
        unsigned int a3,
        __int64 *a4)
{
  char v8; // r14
  __int64 v9; // rsi
  HSTRING_HEADER *v10; // rbx
  __int64 v11; // rax
  unsigned int v12; // r14d
  HRESULT v13; // r12d
  __int64 v14; // rsi
  HSTRING_HEADER *v15; // rbx
  const WCHAR *Reserved1; // [rsp+20h] [rbp-59h] BYREF
  HSTRING_HEADER v17; // [rsp+28h] [rbp-51h] BYREF
  const WCHAR *v18; // [rsp+48h] [rbp-31h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h] BYREF
  __int64 v20; // [rsp+58h] [rbp-21h] BYREF
  PWSTR ppszCanonicalName; // [rsp+60h] [rbp-19h] BYREF
  __int64 v22; // [rsp+68h] [rbp-11h]
  __int64 v23; // [rsp+70h] [rbp-9h]
  HSTRING_HEADER v24; // [rsp+78h] [rbp-1h] BYREF

  if ( a2 )
  {
    v20 = 0LL;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
    if ( (**a2)(a2, &GUID_9aba30e0_88c0_4a23_8431_47397e77143f, (const WCHAR **)&v19) < 0 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
      if ( (**a2)(a2, &GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c, (const WCHAR **)&v20) < 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
        if ( (**a2)(a2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v18) >= 0 )
          (*(void (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)v18 + 64LL))(v18, 0LL);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v20 + 24LL))(
          v20,
          a3,
          *(_QWORD *)(a1 + 136),
          a4);
      }
    }
    else
    {
      v8 = 1;
      if ( (a3 & 0xC) != 0 )
      {
        ppszCanonicalName = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszCanonicalName);
        v22 = -1LL;
        v23 = -1LL;
        if ( PSGetNameFromPropertyKey(&PKEY_Thumbnail, &ppszCanonicalName) >= 0 )
        {
          v9 = v19;
          v18 = ppszCanonicalName;
          v8 = 0;
          v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18);
          (*(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v9 + 48LL))(v9, v10[1].Reserved.Reserved1);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszCanonicalName);
      }
      if ( a4 )
      {
        v11 = *a4;
        LODWORD(v18) = 0;
        if ( (*(int (__fastcall **)(__int64 *, const WCHAR **))(v11 + 24))(a4, &v18) >= 0 && (int)v18 > 0 )
        {
          v12 = 0;
          while ( (*(int (__fastcall **)(__int64 *, _QWORD, PWSTR *))(*a4 + 32))(a4, v12, &ppszCanonicalName) >= 0 )
          {
            memset(&v24, 0, sizeof(v24));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
            *(_QWORD *)&v24.Reserved.Reserved2[8] = -1LL;
            *(_QWORD *)&v24.Reserved.Reserved2[16] = -1LL;
            v13 = PSGetNameFromPropertyKey((const PROPERTYKEY *const)&ppszCanonicalName, (PWSTR *)&v24);
            if ( v13 >= 0 )
            {
              v14 = v19;
              Reserved1 = (const WCHAR *)v24.Reserved.Reserved1;
              v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &Reserved1);
              (*(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v14 + 48LL))(v14, v15[1].Reserved.Reserved1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
            if ( v13 < 0 )
              break;
            if ( (int)++v12 >= (int)v18 )
              goto LABEL_25;
          }
          v8 = 1;
        }
      }
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, 0LL);
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  }
}

/*
 * XREFs of ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801E7740
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x180021A28 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801C8080 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E08D4 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        HSTRING a3,
        enum CBrokeredLauncher::CLaunchHelper::AssocStatus *a4,
        unsigned __int16 **a5)
{
  int v8; // eax
  int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // rdi
  unsigned __int32 v12; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v14; // rdi
  unsigned __int16 *v15; // rax
  __int64 v16; // rbx
  int ActivationFactory; // eax
  __int64 v18; // rdx
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  int v24[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+70h] [rbp-98h]
  UINT32 packageFamilyNameLength[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-88h]
  HSTRING_HEADER applicationUserModelId; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-68h]
  WCHAR packageFamilyName[72]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v29 = -2LL;
  *a5 = 0LL;
  *(_DWORD *)a4 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  *(_QWORD *)v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_EnumAssocHandlers,
         &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
         v24);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147023741 )
      v9 = 0;
  }
  else
  {
    v21 = 0LL;
    while ( 1 )
    {
      v10 = *(_QWORD *)v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &v21) )
        break;
      v22 = 0LL;
      memset(&applicationUserModelId, 0, sizeof(applicationUserModelId));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v21)(
             v21,
             &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
             &v22) >= 0 )
      {
        v11 = v22;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
        *(_QWORD *)&applicationUserModelId.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&applicationUserModelId.Reserved.Reserved2[16] = -1LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v11 + 32LL))(v11, &applicationUserModelId) >= 0 )
        {
          packageFamilyNameLength[1] = 65;
          packageFamilyNameLength[0] = 66;
          v12 = ParseApplicationUserModelId(
                  (PCWSTR)applicationUserModelId.Reserved.Reserved1,
                  &packageFamilyNameLength[1],
                  packageFamilyName,
                  packageFamilyNameLength,
                  packageRelativeApplicationId);
          if ( v12 )
          {
            v9 = wil::details::in1diag3::Return_Win32PreRelease(
                   retaddr,
                   1673LL,
                   (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                   (const char *)v12);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            goto LABEL_33;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
          if ( CompareStringOrdinal(packageFamilyName, -1, StringRawBuffer, -1, 1) == 2 )
          {
            v23 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(&v21, &v23) >= 0 )
            {
              v14 = v23;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
              v26 = -1LL;
              v27 = -1LL;
              if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v14 + 32LL))(v14, &v25) >= 0 )
              {
                *(_DWORD *)a4 = 3;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                break;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  if ( v9 >= 0 )
  {
    v15 = v25;
    if ( !v25 || !*v25 )
    {
      v21 = 0LL;
      v31 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &applicationUserModelId,
        L"Windows.Internal.StateRepository.PackageFamily",
        0x2Fu,
        0x2Eu);
      v16 = v31;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      ActivationFactory = RoGetActivationFactory(v16, &GUID_1e1a3924_60c2_4280_a185_65157c7a6cde, &v21);
      v9 = ActivationFactory;
      v31 = 0LL;
      if ( ActivationFactory < 0 )
      {
        v18 = 1701LL;
LABEL_29:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)ActivationFactory);
        goto LABEL_30;
      }
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v21 + 200LL))(
                            v21,
                            0LL,
                            a3,
                            &v20);
      v9 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v18 = 1704LL;
        goto LABEL_29;
      }
      if ( (_BYTE)v20 )
      {
        v9 = -2147023741;
LABEL_30:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        goto LABEL_33;
      }
      ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            (__int64)&v25,
                            (__int64)L"Unknown",
                            0xFFFFFFFFFFFFFFFFuLL);
      v9 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v18 = 1716LL;
        goto LABEL_29;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v15 = v25;
    }
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    *a5 = v15;
    v9 = 0;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x69F,
    (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    (const char *)(unsigned int)v9);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  return (unsigned int)v9;
}

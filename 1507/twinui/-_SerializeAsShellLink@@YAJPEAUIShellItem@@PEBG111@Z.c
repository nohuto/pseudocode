/*
 * XREFs of ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x1805435B4
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1805427E4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     RemoveHitHighlighting @ 0x180540DAC (RemoveHitHighlighting.c)
 *     ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x180542ABC (-_GetFilePath@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _SerializeAsShellLink(
        struct IShellItem *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int FilePath; // edi
  __int64 v10; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v13; // [rsp+38h] [rbp-48h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszFile; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int16 v19; // [rsp+68h] [rbp-18h] BYREF
  const unsigned __int16 *v20; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  FilePath = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &ppv);
  if ( FilePath >= 0 )
  {
    if ( a1 )
      FilePath = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
    if ( FilePath >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      FilePath = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                   ppv,
                   &GUID_0000010b_0000_0000_c000_000000000046,
                   &v15);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v17 = -1LL;
        v18 = -1LL;
        FilePath = _GetFilePath(a2, (unsigned __int16 **)&pszFile);
        if ( FilePath >= 0 )
        {
          FilePath = (*(__int64 (__fastcall **)(__int64, LPCWSTR, __int64))(*(_QWORD *)v15 + 48LL))(v15, pszFile, 1LL);
          if ( FilePath >= 0 )
          {
            ppstm = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
            FilePath = SHCreateStreamOnFileEx(pszFile, 2u, 0, 0, 0LL, &ppstm);
            if ( FilePath >= 0 )
            {
              v13 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
              FilePath = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IPropertyStore **))ppv)(
                           ppv,
                           &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f,
                           &v13);
              if ( FilePath >= 0 )
                FilePath = ((__int64 (__fastcall *)(struct IPropertyStore *, IStream *, __int64))v13->lpVtbl->GetCount)(
                             v13,
                             ppstm,
                             2LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppstm);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v17 = -1LL;
        v18 = -1LL;
        FilePath = RemoveHitHighlighting((__int64)a3, &pszFile);
        if ( FilePath >= 0 )
        {
          v13 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
          FilePath = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IPropertyStore **))ppv)(
                       ppv,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &v13);
          if ( FilePath >= 0 )
          {
            CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v15, v13);
            v10 = v15;
            v20 = (const unsigned __int16 *)pszFile;
            v19 = 31;
            FilePath = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v15 + 48LL))(
                         v15,
                         &PKEY_Title,
                         &v19);
            if ( FilePath >= 0 )
            {
              if ( a4 )
              {
                v19 = 31;
                v20 = a4;
                FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v10 + 48LL))(
                             v10,
                             &PKEY_AppUserModel_ActivationContext,
                             &v19);
              }
              if ( FilePath >= 0 )
              {
                if ( a5 )
                {
                  v20 = a5;
                  v19 = 31;
                  FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v10 + 48LL))(
                               v10,
                               &PKEY_ConnectedSearch_LocalWeights,
                               &v19);
                }
                if ( FilePath >= 0 )
                  FilePath = ((__int64 (__fastcall *)(struct IPropertyStore *))v13->lpVtbl->Commit)(v13);
              }
            }
            CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v15);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FilePath;
}

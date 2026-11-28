/*
 * XREFs of ?InvokePickerCommon@Personalization@SystemSettings@@YAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@PEAVISlideshowSingleton@12@@Z @ 0x1801678C0
 * Callers:
 *     _lambda_6af05492a1a0f766cf5c20370c9ed5ef_::operator() @ 0x18014D0B4 (_lambda_6af05492a1a0f766cf5c20370c9ed5ef_--operator().c)
 *     _lambda_7c0996cbd7fafd26b2aa5578c5be5eb2_::operator() @ 0x18015BF50 (_lambda_7c0996cbd7fafd26b2aa5578c5be5eb2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801677CC (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801AEF74 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::InvokePickerCommon(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // r14
  LPITEMIDLIST v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  HSTRING v8; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int16 *v9[2]; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+48h] BYREF

  v9[1] = (unsigned __int16 *)-2LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v11) >= 0 && v11 )
  {
    v7 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v11, &v7) >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( (int)GetShellItemFromStorageItem(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk) >= 0 )
      {
        ppidl = 0LL;
        if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)a2 + 80LL))(a2, punk) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
            (*(void (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)a2 + 64LL))(a2, ppidl);
          }
          else
          {
            v8 = 0LL;
            v4 = 0LL;
            v9[0] = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 88LL))(v7, &v8) >= 0 )
            {
              Windows::Internal::String::GetLpcwstr(&v8, (PCWSTR *)v9);
              v4 = v9[0];
            }
            (*(void (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)a2 + 32LL))(a2, v4);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 16LL))(a2, 2LL);
            WinSqmIncrementDWORD(0LL, 12524LL, 1LL);
            Windows::Internal::String::~String(&v8);
          }
        }
        v5 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v5);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
}

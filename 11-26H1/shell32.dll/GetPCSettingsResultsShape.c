/*
 * XREFs of ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z
 * Callees:
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z
 *     ?CopyTo@?$ComPtr@UIInitializeSortColumnArray@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetPCSettingsResultsShape(struct IResultShape **a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  LPVOID v5; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  struct IResultShape *v7; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h] BYREF
  __int64 v9[2]; // [rsp+60h] [rbp-10h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_SortColumnArray, 0LL, 1u, &GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_1806883E0,
           3LL);
    if ( v2 >= 0 )
    {
      v9[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
      v2 = Microsoft::WRL::ComPtr<IInitializeSortColumnArray>::CopyTo(&ppv, v3, (__int64)v9);
      if ( v2 >= 0 )
      {
        v5 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
        v2 = CoCreateInstance(&CLSID_ResultShape, 0LL, 1u, &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94, &v5);
        if ( v2 >= 0 )
        {
          v8 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
          v2 = PSCreatePropertyKeyStore(
                 (__int64)&c_rgPCSettingsQueryRequiredProperties,
                 27LL,
                 (__int64)&GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                 (__int64)&v8);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
                   v5,
                   v8,
                   0LL,
                   v9[0],
                   &PKEY_Null,
                   0LL,
                   0LL);
            if ( v2 >= 0 )
            {
              v7 = 0LL;
              v2 = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(
                     (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v5,
                     (__int64 *)&v7);
              if ( v2 >= 0 )
              {
                *a1 = v7;
                v7 = 0LL;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}

/*
 * XREFs of ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x18058F24C
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x18031D674 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x180427840 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?CopyTo@?$ComPtr@UIInitializeSortColumnArray@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180428118 (-CopyTo@-$ComPtr@UIInitializeSortColumnArray@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetPCSettingsResultsShape(struct IResultShape **a1)
{
  int v2; // ebx
  LPVOID v4; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  struct IResultShape *v6; // [rsp+50h] [rbp-20h] BYREF
  __int64 v7; // [rsp+58h] [rbp-18h] BYREF
  __int64 v8[2]; // [rsp+60h] [rbp-10h] BYREF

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
      v8[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
      v2 = Microsoft::WRL::ComPtr<IInitializeSortColumnArray>::CopyTo(&ppv);
      if ( v2 >= 0 )
      {
        v4 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
        v2 = CoCreateInstance(&CLSID_ResultShape, 0LL, 1u, &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94, &v4);
        if ( v2 >= 0 )
        {
          v7 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
          v2 = PSCreatePropertyKeyStore(
                 &c_rgPCSettingsQueryRequiredProperties,
                 27LL,
                 &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                 &v7);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, const PROPERTYKEY *, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   v7,
                   0LL,
                   v8[0],
                   &PKEY_Null,
                   0LL,
                   0LL);
            if ( v2 >= 0 )
            {
              v6 = 0LL;
              v2 = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(
                     (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v4,
                     (__int64 *)&v6);
              if ( v2 >= 0 )
              {
                *a1 = v6;
                v6 = 0LL;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}

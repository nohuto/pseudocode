/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1804069F0
 * Callers:
 *     ?GetIids@CPickerSelectedFilesArray@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A700 (-GetIids@CPickerSelectedFilesArray@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CPickerSelectedFilesArray@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A710 (-GetIids@CPickerSelectedFilesArray@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CPickerSelectedFilesArray@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A720 (-GetIids@CPickerSelectedFilesArray@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_80646519_5e2a_595d_a8cd_2a24b4067f1b;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_9ac00304_83ea_5688_87b6_ae38aab65d0b;
    v6[3] = GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7;
    v6[4] = GUID_bb8b8418_65d1_544b_b083_6d172f568c73;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

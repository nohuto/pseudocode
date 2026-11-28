/*
 * XREFs of ??$As@UIStorageFile@Storage@Windows@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F7D94
 * Callers:
 *     ?put_SuggestedSaveFile@CFileSavePicker@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18040E8C0 (-put_SuggestedSaveFile@CFileSavePicker@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?GetStorageItemTypeAt@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@IPEAPEAG@Z @ 0x18046EFCC (-GetStorageItemTypeAt@@YAJPEAU-$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Found.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<Windows::Storage::IStorageFile>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea,
           a2);
}

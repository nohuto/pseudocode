/*
 * XREFs of ??$As@UIStorageFileInternal@@@?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageFileInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F7DE8
 * Callers:
 *     ??$_GetAt@UIStorageFile@Storage@Windows@@@CPickerSelectedFilesArray@@AEAAJIPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803FCC88 (--$_GetAt@UIStorageFile@Storage@Windows@@@CPickerSelectedFilesArray@@AEAAJIPEAPEAUIStorageFile@S.c)
 *     ?Get@?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@QEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180405B30 (-Get@-$CStorageItemResult@UIStorageFile@Storage@Windows@@@@QEAAJPEAPEAUIStorageFile@Storage@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::As<IStorageFileInternal>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_acbee6af_a4e6_4a11_83a2_beba6094ec03,
           a2);
}

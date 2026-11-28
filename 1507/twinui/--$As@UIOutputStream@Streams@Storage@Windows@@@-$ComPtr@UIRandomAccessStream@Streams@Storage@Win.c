/*
 * XREFs of ??$As@UIOutputStream@Streams@Storage@Windows@@@?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOutputStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803ADCAC
 * Callers:
 *     ?FlushAsync@CContactThumbnail@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1803BFA30 (-FlushAsync@CContactThumbnail@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 *     ?WriteAsync@CContactThumbnail@@UEAAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAU?$IAsyncOperationWithProgress@II@Foundation@5@@Z @ 0x1803C9810 (-WriteAsync@CContactThumbnail@@UEAAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAU-$IAsyncOperatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream>::As<Windows::Storage::Streams::IOutputStream>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_905a0fe6_bc53_11df_8c49_001e4fc686da,
           a2);
}

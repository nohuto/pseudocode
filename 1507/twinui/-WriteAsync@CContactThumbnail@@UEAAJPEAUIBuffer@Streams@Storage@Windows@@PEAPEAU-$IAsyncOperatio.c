/*
 * XREFs of ?WriteAsync@CContactThumbnail@@UEAAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAU?$IAsyncOperationWithProgress@II@Foundation@5@@Z @ 0x1803C9810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIOutputStream@Streams@Storage@Windows@@@?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOutputStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803ADCAC (--$As@UIOutputStream@Streams@Storage@Windows@@@-$ComPtr@UIRandomAccessStream@Streams@Storage@Win.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactThumbnail::WriteAsync(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream>::As<Windows::Storage::Streams::IOutputStream>(
         (_QWORD *)(a1 + 32),
         &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 48LL))(v7, a2, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v5;
}

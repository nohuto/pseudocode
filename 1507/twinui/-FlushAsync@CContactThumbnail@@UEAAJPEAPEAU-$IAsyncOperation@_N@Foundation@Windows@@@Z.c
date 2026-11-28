/*
 * XREFs of ?FlushAsync@CContactThumbnail@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1803BFA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIOutputStream@Streams@Storage@Windows@@@?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOutputStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803ADCAC (--$As@UIOutputStream@Streams@Storage@Windows@@@-$ComPtr@UIRandomAccessStream@Streams@Storage@Win.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactThumbnail::FlushAsync(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream>::As<Windows::Storage::Streams::IOutputStream>(
         (_QWORD *)(a1 + 32),
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 56LL))(v5, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return (unsigned int)v3;
}

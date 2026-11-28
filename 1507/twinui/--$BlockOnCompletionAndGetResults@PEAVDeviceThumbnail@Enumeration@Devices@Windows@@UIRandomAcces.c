/*
 * XREFs of ??$BlockOnCompletionAndGetResults@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@UIRandomAccessStreamWithContentType@Streams@Storage@4@@@YAJPEAU?$IAsyncOperation@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18047A10C
 * Callers:
 *     ?get_Icon@CPlayToTarget@@UEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Z @ 0x1804805B0 (-get_Icon@CPlayToTarget@@UEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18047A790 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVDeviceThumbnail@Enumeration@Devices@.c)
 */

__int64 __fastcall BlockOnCompletionAndGetResults<Windows::Devices::Enumeration::DeviceThumbnail *,Windows::Storage::Streams::IRandomAccessStreamWithContentType>(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  result = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceThumbnail *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceThumbnail *>>(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, a2);
  return result;
}

/*
 * XREFs of ??$BlockOnCompletionAndGetResults@PEAVGeoposition@Geolocation@Devices@Windows@@UIGeoposition@234@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIGeoposition@Geolocation@Devices@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180204720
 * Callers:
 *     _lambda_25483b44b371bb8137585dbe2b05d372_::operator() @ 0x18020A334 (_lambda_25483b44b371bb8137585dbe2b05d372_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180206DA4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Wind.c)
 */

__int64 __fastcall BlockOnCompletionAndGetResults<Windows::Devices::Geolocation::Geoposition *,Windows::Devices::Geolocation::IGeoposition>(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  result = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Geolocation::Geoposition *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *>>(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, a2);
  return result;
}

/*
 * XREFs of ??$As@UIWICBitmapSource@@@?$ComPtr@UIWICBitmapScaler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010B67C
 * Callers:
 *     ?BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEAU2@@Z @ 0x18010B320 (-BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEA.c)
 *     ?s_ScaleAndCrop@BitmapHelpers@@YAJPEAUHBITMAP__@@AEBUCRect@Geometry@@1_NPEAPEAU2@@Z @ 0x180324F08 (-s_ScaleAndCrop@BitmapHelpers@@YAJPEAUHBITMAP__@@AEBUCRect@Geometry@@1_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IWICBitmapScaler>::As<IWICBitmapSource>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
           a2);
}

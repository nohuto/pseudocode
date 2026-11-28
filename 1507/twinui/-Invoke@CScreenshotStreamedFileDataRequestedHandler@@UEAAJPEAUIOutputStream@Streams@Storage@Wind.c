/*
 * XREFs of ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x18056EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateMemoryStream @ 0x18021F9A0 (SHCreateMemoryStream.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x18051E7BC (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x1805AB010 (-CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z.c)
 */

__int64 __fastcall CScreenshotStreamedFileDataRequestedHandler::Invoke(
        CScreenshotStreamedFileDataRequestedHandler *this,
        struct Windows::Storage::Streams::IOutputStream *a2)
{
  struct IWICImagingFactory *v4; // rcx
  int v5; // ebx
  const struct _GUID *v6; // r8
  struct IStream *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  v5 = SHCreateMemoryStream(0LL, 0, &v8);
  if ( v5 >= 0 )
  {
    v5 = SaveImageWithWIC(v4, *(HBITMAP *)(*((_QWORD *)this + 5) + 8LL), v6, v8);
    if ( v5 >= 0 )
      v5 = CopyStreamToOutputStream(v8, a2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}

/*
 * XREFs of SHCreateMemoryStream @ 0x18021F9A0
 * Callers:
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x18021F008 (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 *     ?_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510138 (-_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180512C8C (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 *     ?GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W4BITMAP_VERSION@@PEAPEAUIStream@@@Z @ 0x18052A7E0 (-GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W.c)
 *     ??$_SetSimpleProperty@I@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGI@Z @ 0x180556CF4 (--$_SetSimpleProperty@I@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGI@Z.c)
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x18056EEF0 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Wind.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateMemoryStream(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}

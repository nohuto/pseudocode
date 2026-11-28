/*
 * XREFs of SHCreateMemoryStream @ 0x18000845C
 * Callers:
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETIME@@@Z @ 0x18000639C (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETI.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180007A94 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z @ 0x180007B28 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18004D254 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x1802B78C0 (-Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x1802B8FF4 (-Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z.c)
 *     ?s_GetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@PEAUtagPROPVARIANT@@@Z @ 0x1803BF5D0 (-s_GetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W4BITMAP_VERSION@@PEAPEAUIStream@@@Z @ 0x1805157CC (-GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W.c)
 *     ??$SetProperty@W4_ItemType@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@W4_ItemType@@@Z @ 0x1805AC4E4 (--$SetProperty@W4_ItemType@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProper.c)
 *     ??$SetProperty@UCPoint@Geometry@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@UCPoint@Geometry@@@Z @ 0x1805BD210 (--$SetProperty@UCPoint@Geometry@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedP.c)
 *     ?SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BFB4C (-SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 *     ??$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@UtagPOINT@@@Z @ 0x1805C1C40 (--$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4.c)
 *     ??$SetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@UtagSIZE@@@Z @ 0x1805C1D3C (--$SetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4T.c)
 *     ??$SetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGU_GUID@@@Z @ 0x1805DD0E0 (--$SetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGU_GU.c)
 *     ??$_SetSimpleProperty@I@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGI@Z @ 0x1805DD22C (--$_SetSimpleProperty@I@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGI@Z.c)
 *     ??$_SetSimpleProperty@_N@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG_N@Z @ 0x1805DD2CC (--$_SetSimpleProperty@_N@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG_N@Z.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805DE690 (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?_ClearPropertyStream@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805E034C (-_ClearPropertyStream@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z @ 0x1805E07C4 (-CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z.c)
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

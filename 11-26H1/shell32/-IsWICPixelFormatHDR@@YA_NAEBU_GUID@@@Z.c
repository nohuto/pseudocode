/*
 * XREFs of ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z @ 0x1800F64CC
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18021F9C0 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z @ 0x180220A60 (-CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsWICPixelFormatHDR(const struct _GUID *a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v1 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_WICPixelFormat32bppR10G10B10A2HDR10.Data1;
  if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_WICPixelFormat32bppR10G10B10A2HDR10.Data1 )
    v1 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_WICPixelFormat32bppR10G10B10A2HDR10.Data4;
  if ( !v1 )
    return 1;
  v2 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_WICPixelFormat64bppRGBHalf.Data1;
  if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_WICPixelFormat64bppRGBHalf.Data1 )
    v2 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_WICPixelFormat64bppRGBHalf.Data4;
  if ( !v2 )
    return 1;
  v3 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_WICPixelFormat64bppRGBAHalf.Data1;
  if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_WICPixelFormat64bppRGBAHalf.Data1 )
    v3 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_WICPixelFormat64bppRGBAHalf.Data4;
  if ( !v3 )
    return 1;
  v4 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_WICPixelFormat128bppRGBFloat.Data1;
  if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_WICPixelFormat128bppRGBFloat.Data1 )
    v4 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_WICPixelFormat128bppRGBFloat.Data4;
  if ( !v4 )
    return 1;
  v5 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_WICPixelFormat128bppRGBAFloat.Data1;
  if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_WICPixelFormat128bppRGBAFloat.Data1 )
    v5 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_WICPixelFormat128bppRGBAFloat.Data4;
  if ( !v5 )
    return 1;
  v6 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&GUID_WICPixelFormat128bppPRGBAFloat.Data1;
  if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&GUID_WICPixelFormat128bppPRGBAFloat.Data1 )
    v6 = *(_QWORD *)a1->Data4 - *(_QWORD *)GUID_WICPixelFormat128bppPRGBAFloat.Data4;
  return !v6;
}

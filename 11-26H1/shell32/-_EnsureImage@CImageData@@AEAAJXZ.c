/*
 * XREFs of ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18011841C
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180117880 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x1801183C0 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x180268EB0 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802708F0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x180270B30 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?GetDelay@CImageData@@UEAAJPEAK@Z @ 0x180455B80 (-GetDelay@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPageCount@CImageData@@UEAAJPEAK@Z @ 0x180455D10 (-GetPageCount@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPixelFormat@CImageData@@UEAAJPEAH@Z @ 0x180455D30 (-GetPixelFormat@CImageData@@UEAAJPEAH@Z.c)
 *     ?GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z @ 0x180455E00 (-GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z.c)
 *     ?IsTransparent@CImageData@@UEAAJXZ @ 0x180455F90 (-IsTransparent@CImageData@@UEAAJXZ.c)
 *     ?IsVector@CImageData@@UEAAJXZ @ 0x180455FC0 (-IsVector@CImageData@@UEAAJXZ.c)
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x1804562B0 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180456300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x18045696C (-_GetDisplayedImage@CImageData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::_EnsureImage(CImageData *this)
{
  if ( *((_DWORD *)this + 21) )
    return *((_QWORD *)this + 13) == 0LL ? 0x80004005 : 0;
  else
    return 2147500037LL;
}

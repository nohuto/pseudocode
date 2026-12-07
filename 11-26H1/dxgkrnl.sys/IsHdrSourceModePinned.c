/*
 * XREFs of ?IsHdrSourceModePinned@@YA_NPEBVDXGADAPTER@@PEBVDMMVIDPNSOURCEMODESET@@@Z
 * Callers:
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 * Callees:
 *     ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 *     ?GetPreferredHdrPixelFormat@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@XZ
 */

char __fastcall IsHdrSourceModePinned(const struct DXGADAPTER *a1, const struct DMMVIDPNSOURCEMODESET *a2)
{
  int PreferredHdrPixelFormat; // eax
  __int64 v3; // r8
  __int64 v4; // rcx
  char v6; // bl

  PreferredHdrPixelFormat = ADAPTER_DISPLAY::GetPreferredHdrPixelFormat(*((_QWORD *)a1 + 404));
  v4 = *(_QWORD *)(v3 + 144);
  if ( !v4 )
  {
    return 0;
  }
  v6 = 1;
  if ( *(_DWORD *)(v4 + 72) != 1 || !BmlPixelFormatMatchHdrPixelFormat(*(_DWORD *)(v4 + 96), PreferredHdrPixelFormat, 0) )
  {
    return 0;
  }
  return v6;
}

/*
 * XREFs of ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x18051403C
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x18033C158 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z @ 0x180343520 (-SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z.c)
 * Callees:
 *     ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x18010AD8C (-DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementBitmap(
        DirectUI::Element *a1,
        __int64 a2,
        HBITMAP a3,
        unsigned __int8 a4,
        unsigned int a5)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v11; // [rsp+20h] [rbp-18h]

  v8 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  if ( Descendent )
    return DUI_SetElementBitmap(Descendent, a3, a4, a5, v11, 0);
  DeleteObject(a3);
  return 2147500037LL;
}

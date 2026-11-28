/*
 * XREFs of ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x18000CA94
 * Callers:
 *     ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x18000C758 (-s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z.c)
 *     _PaintElementToBitmap @ 0x180352E78 (_PaintElementToBitmap.c)
 *     ?CopyBitmapPixelsUnscaled@TileBitmapHelpers@@YAJPEAUHBITMAP__@@AEBUtagRECT@@0AEBUtagSIZE@@1@Z @ 0x18052DDD0 (-CopyBitmapPixelsUnscaled@TileBitmapHelpers@@YAJPEAUHBITMAP__@@AEBUtagRECT@@0AEBUtagSIZE@@1@Z.c)
 *     s_OnMeasureItem @ 0x1805305E0 (s_OnMeasureItem.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::Wrappers::ClientDC *__fastcall Microsoft::WRL::Wrappers::ClientDC::ClientDC(
        Microsoft::WRL::Wrappers::ClientDC *this,
        HWND a2)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::ClientDC::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 1) = GetDC(a2);
  return this;
}

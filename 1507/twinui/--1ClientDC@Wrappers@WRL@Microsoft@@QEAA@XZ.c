/*
 * XREFs of ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000CA60
 * Callers:
 *     ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x18000C758 (-s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z.c)
 *     _PaintElementToBitmap @ 0x180352E78 (_PaintElementToBitmap.c)
 *     ?CopyBitmapPixelsUnscaled@TileBitmapHelpers@@YAJPEAUHBITMAP__@@AEBUtagRECT@@0AEBUtagSIZE@@1@Z @ 0x18052DDD0 (-CopyBitmapPixelsUnscaled@TileBitmapHelpers@@YAJPEAUHBITMAP__@@AEBUtagRECT@@0AEBUtagSIZE@@1@Z.c)
 *     s_OnMeasureItem @ 0x1805305E0 (s_OnMeasureItem.c)
 * Callees:
 *     ?InternalClose@ClientDC@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18000CAD0 (-InternalClose@ClientDC@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 */

void __fastcall Microsoft::WRL::Wrappers::ClientDC::~ClientDC(Microsoft::WRL::Wrappers::ClientDC *this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::ClientDC::`vftable';
  Microsoft::WRL::Wrappers::ClientDC::InternalClose(this);
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::`vftable';
}

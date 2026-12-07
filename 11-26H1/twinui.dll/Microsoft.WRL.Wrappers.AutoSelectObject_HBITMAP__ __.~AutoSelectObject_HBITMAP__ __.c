/*
 * XREFs of ??1?$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$4
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>(__int64 a1)
{
  return SelectObject(*(HDC *)a1, *(HGDIOBJ *)(a1 + 8));
}

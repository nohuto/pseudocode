/*
 * XREFs of ??$_Find_vectorized@PEAVCWindowData@@PEBV1@@std@@YAPEAPEAVCWindowData@@QEAPEAV1@0QEBV1@@Z
 * Callers:
 *     ?Activate@CLivePreview@@QEAAJPEAPEAUHWND__@@IPEAU2@W4LIVEPREVIEW_TRIGGER@@IPEAUtagRECT@@@Z
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?OnWindowDataDeleted@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 * Callees:
 *     __std_find_trivial_8
 */

// attributes: thunk
const __m128i *__fastcall std::_Find_vectorized<CWindowData *,CWindowData const *>(
        const __m128i *a1,
        const __m128i *a2,
        unsigned __int64 _R8)
{
  return _std_find_trivial_8(a1, a2, _R8);
}

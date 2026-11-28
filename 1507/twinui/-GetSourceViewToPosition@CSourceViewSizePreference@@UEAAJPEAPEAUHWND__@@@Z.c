/*
 * XREFs of ?GetSourceViewToPosition@CSourceViewSizePreference@@UEAAJPEAPEAUHWND__@@@Z @ 0x180022580
 * Callers:
 *     ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180004E40 (-GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_S.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSourceViewSizePreference::GetSourceViewToPosition(CSourceViewSizePreference *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 6);
  return *((_QWORD *)this + 6) == 0LL ? 0x80070490 : 0;
}

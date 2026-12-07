/*
 * XREFs of ?GetWindow@CRTFPreviewHandler@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRTFPreviewHandler::GetWindow(CRTFPreviewHandler *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 6);
  return 0LL;
}

/*
 * XREFs of ?SetFocus@CRTFPreviewHandler@@UEAAJXZ @ 0x180454E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRTFPreviewHandler::SetFocus(CRTFPreviewHandler *this)
{
  if ( !*((_QWORD *)this + 13) )
    return 1LL;
  SetFocus(*((HWND *)this + 8));
  return 0LL;
}

/*
 * XREFs of ?get_FileId@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C01C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackItem::get_FileId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[10], a2);
}

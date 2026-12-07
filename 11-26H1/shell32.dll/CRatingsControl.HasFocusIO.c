/*
 * XREFs of ?HasFocusIO@CRatingsControl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRatingsControl::HasFocusIO(CRatingsControl *this)
{
  HWND Focus; // rax
  HWND v3; // rcx

  Focus = GetFocus();
  v3 = (HWND)*((_QWORD *)this + 12);
  return !v3 || Focus != v3 && !IsChild(v3, Focus);
}

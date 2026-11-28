/*
 * XREFs of ?HasFocusIO@CPropertyControlBase@@UEAAJXZ @ 0x1804C9C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPropertyControlBase::HasFocusIO(CPropertyControlBase *this)
{
  HWND Focus; // rax
  HWND v3; // rcx

  Focus = GetFocus();
  v3 = (HWND)*((_QWORD *)this + 7);
  return !v3 || Focus != v3 && Focus != *((HWND *)this + 8) && !IsChild(v3, Focus);
}

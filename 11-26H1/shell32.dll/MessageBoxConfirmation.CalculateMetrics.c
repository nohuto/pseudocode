/*
 * XREFs of ?CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     __security_check_cookie
 */

__int64 __fastcall MessageBoxConfirmation::CalculateMetrics(MessageBoxConfirmation *this, HWND a2)
{
  unsigned int v3; // ebx
  AccessibilityHelpers *bottom; // rcx
  int TextScaleFactorFromRegistry; // eax
  LONG top; // ecx
  __int64 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
  v3 = MapDialogRect(a2, &Rect);
  bottom = (AccessibilityHelpers *)(unsigned int)Rect.bottom;
  *((_DWORD *)this + 19) = Rect.left;
  *((_DWORD *)this + 21) = (_DWORD)bottom;
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(bottom);
  top = Rect.top;
  if ( (float)((float)TextScaleFactorFromRegistry / 100.0) > 1.5 )
  {
    top = 0;
  }
  result = v3;
  *((_DWORD *)this + 20) = top;
  return result;
}

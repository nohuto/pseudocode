/*
 * XREFs of ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1801693D8
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180168BF4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801695BC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CTransferConfirmation::_CalculateMetrics(CTransferConfirmation *this, HWND a2)
{
  unsigned int v4; // ebx
  AccessibilityHelpers *bottom; // rcx
  int TextScaleFactorFromRegistry; // eax
  LONG top; // edx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
  v4 = MapDialogRect(a2, &Rect);
  bottom = (AccessibilityHelpers *)(unsigned int)Rect.bottom;
  *((_DWORD *)this + 46) = Rect.left;
  *((_DWORD *)this + 48) = (_DWORD)bottom;
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(bottom);
  top = Rect.top;
  if ( (float)((float)TextScaleFactorFromRegistry / 100.0) > 1.5 )
    top = 0;
  *((_DWORD *)this + 47) = top;
  *((_QWORD *)this + 27) = SendMessageW(a2, 0x31u, 0LL, 0LL);
  return v4;
}

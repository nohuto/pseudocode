/*
 * XREFs of ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x180445E14
 * Callers:
 *     ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x1804443A0 (-SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180444F98 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x1804452F8 (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804454C4 (-_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1804457A0 (-_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z @ 0x1804458C0 (-_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRatingsControl::_SetVisibleStars(CRatingsControl *this, const struct RatingValue *a2)
{
  HWND v4; // rcx

  if ( *(_DWORD *)a2 != *((_DWORD *)this + 64) )
  {
    v4 = (HWND)*((_QWORD *)this + 20);
    if ( v4 )
      InvalidateRect(v4, 0LL, 1);
  }
  *((_DWORD *)this + 64) = *(_DWORD *)a2;
}

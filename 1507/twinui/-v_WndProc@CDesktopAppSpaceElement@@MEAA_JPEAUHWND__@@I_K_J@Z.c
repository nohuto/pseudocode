/*
 * XREFs of ?v_WndProc@CDesktopAppSpaceElement@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18035D4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HaveCachedBackground@CDesktopAppSpaceElement@@AEAA_NXZ @ 0x18035C500 (-_HaveCachedBackground@CDesktopAppSpaceElement@@AEAA_NXZ.c)
 *     ?_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z @ 0x18035C644 (-_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z.c)
 */

LRESULT __fastcall CDesktopAppSpaceElement::v_WndProc(
        CDesktopAppSpaceElement *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM a5)
{
  __m128i *v8; // rbx
  char HaveCachedBackground; // al

  if ( a3 == 26 && (a4 == 20 || !a4 && !a5) )
  {
    v8 = (__m128i *)((char *)this - 488);
    HaveCachedBackground = CDesktopAppSpaceElement::_HaveCachedBackground((CDesktopAppSpaceElement *)((char *)this - 488));
    CDesktopAppSpaceElement::_StartLoadBackground(v8, 0, HaveCachedBackground);
  }
  return DefWindowProcW(a2, a3, a4, a5);
}

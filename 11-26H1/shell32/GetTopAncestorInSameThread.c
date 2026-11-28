/*
 * XREFs of GetTopAncestorInSameThread @ 0x18055E264
 * Callers:
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18055D7F0 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     <none>
 */

HWND __fastcall GetTopAncestorInSameThread(HWND hWnd)
{
  HWND v1; // rdi
  HWND Ancestor; // rbx
  DWORD i; // esi

  v1 = hWnd;
  Ancestor = GetAncestor(hWnd, 1u);
  for ( i = GetWindowThreadProcessId(v1, 0LL); Ancestor; Ancestor = GetAncestor(Ancestor, 1u) )
  {
    if ( i != GetWindowThreadProcessId(Ancestor, 0LL) )
      break;
    v1 = Ancestor;
  }
  return v1;
}

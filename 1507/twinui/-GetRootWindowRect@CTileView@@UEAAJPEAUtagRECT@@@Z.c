/*
 * XREFs of ?GetRootWindowRect@CTileView@@UEAAJPEAUtagRECT@@@Z @ 0x1802CE7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CTileView::GetRootWindowRect(HWND *this, struct tagRECT *a2)
{
  BOOL WindowRect; // eax
  unsigned int v3; // ecx

  WindowRect = GetWindowRect(this[115], a2);
  v3 = 0;
  if ( !WindowRect )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}

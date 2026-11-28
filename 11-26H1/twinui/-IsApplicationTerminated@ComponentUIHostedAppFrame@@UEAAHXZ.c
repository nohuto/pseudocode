/*
 * XREFs of ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x1802AB760
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x1802AC070 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ComponentUIHostedAppFrame::IsApplicationTerminated(HANDLE *this)
{
  return WaitForSingleObject(this[19], 0) == 0;
}

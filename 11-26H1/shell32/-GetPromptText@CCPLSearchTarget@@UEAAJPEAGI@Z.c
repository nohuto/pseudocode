/*
 * XREFs of ?GetPromptText@CCPLSearchTarget@@UEAAJPEAGI@Z @ 0x1803A67E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CCPLSearchTarget::GetPromptText(CCPLSearchTarget *this, unsigned __int16 *a2, int a3)
{
  if ( LoadStringW(g_hinst, 0x1046u, a2, a3) )
    return 0;
  else
    return ResultFromKnownLastError();
}

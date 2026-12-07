/*
 * XREFs of ?GetPromptText@CCPLSearchTarget@@UEAAJPEAGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError
 */

int __fastcall CCPLSearchTarget::GetPromptText(CCPLSearchTarget *this, unsigned __int16 *a2, int a3)
{
  if ( LoadStringW(g_hinst, 0x1046u, a2, a3) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}

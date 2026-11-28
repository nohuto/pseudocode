/*
 * XREFs of ?_GetFont@CMVPToken@@AEAAPEAUHFONT__@@XZ @ 0x18043CE80
 * Callers:
 *     ?Draw@CMVPToken@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@2PEBU_RECTL@@3P6AH_K@Z4@Z @ 0x180439B40 (-Draw@CMVPToken@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@2PEBU_RECTL@@3P6AH_K@Z4@Z.c)
 *     ?GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z @ 0x18043A190 (-GetExtent@CMVPToken@@UEAAJKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

HFONT __fastcall CMVPToken::_GetFont(HWND *this)
{
  HFONT result; // rax
  HWND Parent; // rax

  result = (HFONT)SendMessageW(this[14], 0x31u, 0LL, 0LL);
  if ( !result )
  {
    Parent = GetParent(this[14]);
    return (HFONT)SendMessageW(Parent, 0x31u, 0LL, 0LL);
  }
  return result;
}

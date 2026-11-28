/*
 * XREFs of MenuCharMatch @ 0x18020CF28
 * Callers:
 *     ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z @ 0x18034C648 (-_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z.c)
 *     ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x180396F9C (-_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MenuCharMatch(const WCHAR *a1, unsigned __int16 a2)
{
  PWSTR v4; // rax
  WCHAR *v5; // rcx
  unsigned __int16 v6; // bx

  v4 = StrChrW(a1, 0x26u);
  if ( v4 )
    v5 = (WCHAR *)v4[1];
  else
    v5 = (WCHAR *)*a1;
  v6 = (unsigned __int16)CharUpperW(v5);
  return v6 == (unsigned __int16)CharUpperW((LPWSTR)a2);
}

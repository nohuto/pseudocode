/*
 * XREFs of ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x1804A274C
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A2114 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::_IsExtensionAllowedForNoAccess(CNewMenu *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  LPCWSTR *v3; // rsi
  int v5; // edi

  v2 = 0;
  v3 = (LPCWSTR *)off_1806AA188;
  v5 = 0;
  do
  {
    if ( (unsigned __int64)v5 >= 1 )
      break;
    if ( !StrCmpICW(a2, *v3) )
      v2 = 1;
    ++v5;
    ++v3;
  }
  while ( !v2 );
  return v2;
}

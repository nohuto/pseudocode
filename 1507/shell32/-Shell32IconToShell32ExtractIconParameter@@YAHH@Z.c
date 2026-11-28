/*
 * XREFs of ?Shell32IconToShell32ExtractIconParameter@@YAHH@Z @ 0x1800BA690
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18003E400 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Shell32IconToShell32ExtractIconParameter(int a1)
{
  if ( a1 < 0 || (unsigned __int64)a1 >= 0xB2 || (word_180616380[4 * a1 + 3] & 1) == 0 || word_180616380[4 * a1 + 2] )
    return (unsigned int)a1;
  else
    return (unsigned int)-word_180616380[4 * a1];
}

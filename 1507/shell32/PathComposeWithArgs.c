/*
 * XREFs of PathComposeWithArgs @ 0x18020D1D4
 * Callers:
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180448CB8 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1804495E4 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x18049DF34 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

int __fastcall PathComposeWithArgs(WCHAR *a1, char *a2)
{
  int result; // eax
  __int64 v5; // r8

  result = PathQuoteSpacesW(a1);
  if ( *(_WORD *)a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a1[v5] );
    if ( (int)v5 < 257 )
    {
      a1[(int)v5] = 32;
      return StringCchCopyW((char *)&a1[(int)v5 + 1], 260 - ((int)v5 + 1), a2);
    }
  }
  return result;
}

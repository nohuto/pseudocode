/*
 * XREFs of AccelpCacheCompressionHeaderFooterInformation
 * Callers:
 *     AccelpQatSetCompressionWorkspace
 *     AccelpSiovIaaSetCompressionWorkspace
 * Callees:
 *     <none>
 */

__int64 __fastcall AccelpCacheCompressionHeaderFooterInformation(__int64 a1)
{
  char v1; // r8

  *(_QWORD *)(a1 + 16) = 0LL;
  v1 = 2;
  if ( *(_DWORD *)(a1 + 12) != 2 )
  {
    v1 = 4;
  }
  switch ( *(_DWORD *)(a1 + 8) )
  {
    case 1:
      return 0LL;
    case 2:
      *(_DWORD *)(a1 + 16) = 10;
      *(_BYTE *)(a1 + 27) = 0;
      goto LABEL_10;
    case 4:
      *(_DWORD *)(a1 + 16) = 24;
      *(_BYTE *)(a1 + 27) = 4;
      *(_DWORD *)(a1 + 34) = -871759860;
      *(_WORD *)(a1 + 38) = 8;
LABEL_10:
      *(_DWORD *)(a1 + 20) = 8;
      *(_WORD *)(a1 + 24) = -29921;
      *(_BYTE *)(a1 + 26) = 8;
      *(_DWORD *)(a1 + 28) = 0;
      *(_BYTE *)(a1 + 32) = v1;
      *(_BYTE *)(a1 + 33) = 11;
      return 0LL;
  }
  if ( *(_DWORD *)(a1 + 8) != 8 )
  {
    return 3221225485LL;
  }
  return 0LL;
}

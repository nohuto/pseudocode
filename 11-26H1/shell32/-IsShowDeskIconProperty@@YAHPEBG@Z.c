/*
 * XREFs of ?IsShowDeskIconProperty@@YAHPEBG@Z @ 0x18050E6F4
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18050E980 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18050EEB0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsShowDeskIconProperty(PCWSTR psz2)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 result; // rax

  v1 = -1LL;
  v2 = -1LL;
  do
    ++v2;
  while ( aSp0[v2] );
  if ( StrCmpNIW(L"SP_1", psz2, v2) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( aSp0[v4] );
    if ( StrCmpNIW(L"SP_0", psz2, v4) )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( aSp0[v5] );
      if ( StrCmpNIW(L"POLI", psz2, v5) )
        return 0LL;
    }
  }
  v6 = -1LL;
  do
    ++v6;
  while ( psz2[v6] );
  do
    ++v1;
  while ( aSp0[v1] );
  result = 1LL;
  if ( (int)v1 + 38 > (unsigned int)v6 )
    return 0LL;
  return result;
}

/*
 * XREFs of ?IsIconHeaderProperty@@YAHPEBG@Z @ 0x18050E6A0
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18050E980 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18050EEB0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsIconHeaderProperty(LPCWSTR pszStr2)
{
  __int64 v2; // rax
  bool v3; // cc
  __int64 result; // rax

  if ( StrCmpNICW(L"CLSID\\{", pszStr2, 7) )
    return 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( pszStr2[v2] );
  v3 = (unsigned int)v2 <= 0x2E;
  result = 1LL;
  if ( v3 )
    return 0LL;
  return result;
}

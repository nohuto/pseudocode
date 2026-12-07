/*
 * XREFs of ?IsIconHeaderProperty@@YAHPEBG@Z
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsIconHeaderProperty(LPCWSTR pszStr2)
{
  __int64 v2; // rax
  bool v3; // cc
  __int64 result; // rax

  if ( StrCmpNICW(L"CLSID\\{", pszStr2, 7) )
  {
    return 0LL;
  }
  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( pszStr2[v2] );
  v3 = (unsigned int)v2 <= 0x2E;
  result = 1LL;
  if ( v3 )
  {
    return 0LL;
  }
  return result;
}

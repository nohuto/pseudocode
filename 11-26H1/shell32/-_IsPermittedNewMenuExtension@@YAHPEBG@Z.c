/*
 * XREFs of ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x18002A7E8
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18002A478 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _IsPermittedNewMenuExtension(LPCWSTR pszStr1)
{
  int i; // ebx
  __int64 result; // rax

  if ( *pszStr1 == 46 )
    return 1LL;
  for ( i = 0; ; i = 1 )
  {
    result = 0LL;
    if ( i )
      break;
    if ( !StrCmpICW(pszStr1, L"Folder") )
      return 1LL;
  }
  return result;
}

/*
 * XREFs of ?_IsPermittedNewMenuExtension@@YAHPEBG@Z
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _IsPermittedNewMenuExtension(LPCWSTR pszStr1)
{
  int i; // ebx
  __int64 result; // rax

  if ( *pszStr1 == 46 )
  {
    return 1LL;
  }
  for ( i = 0; ; i = 1 )
  {
    result = 0LL;
    if ( i )
    {
      break;
    }
    if ( !StrCmpICW(pszStr1, L"Folder") )
    {
      return 1LL;
    }
  }
  return result;
}

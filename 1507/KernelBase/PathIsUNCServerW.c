/*
 * XREFs of PathIsUNCServerW @ 0x1800695F0
 * Callers:
 *     <none>
 * Callees:
 *     PathIsUNCEx @ 0x180013F60 (PathIsUNCEx.c)
 *     StrChrW @ 0x180015A70 (StrChrW.c)
 */

BOOL __stdcall PathIsUNCServerW(LPCWSTR pszPath)
{
  BOOL IsUNCEx; // ebx
  PCWSTR ppszServer; // [rsp+30h] [rbp+8h] BYREF

  IsUNCEx = 0;
  if ( pszPath )
  {
    ppszServer = 0LL;
    IsUNCEx = PathIsUNCEx(pszPath, &ppszServer);
    if ( IsUNCEx )
    {
      if ( StrChrW(ppszServer, 0x5Cu) )
        return 0;
    }
  }
  return IsUNCEx;
}

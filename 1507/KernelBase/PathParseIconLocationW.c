/*
 * XREFs of PathParseIconLocationW @ 0x1800559A0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     PathRemoveBlanksW @ 0x180055A50 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x180055AB0 (PathUnquoteSpacesW.c)
 *     StrToIntW @ 0x180055B10 (StrToIntW.c)
 *     StrRChrW @ 0x180059690 (StrRChrW.c)
 */

int __stdcall PathParseIconLocationW(LPWSTR pszIconFile)
{
  int v1; // ebx
  int v3; // eax
  PWSTR v4; // rax
  WCHAR v5; // dx
  _WORD *v6; // rcx

  v1 = 0;
  if ( pszIconFile )
  {
    v3 = lstrlenW(pszIconFile);
    v4 = StrRChrW(pszIconFile, &pszIconFile[v3], 0x2Cu);
    if ( v4 && *v4 )
    {
      v5 = v4[1];
      v6 = v4 + 1;
      while ( v5 )
      {
        if ( v5 != 32 && v5 != 45 )
        {
          if ( (unsigned __int16)(*v6 - 48) <= 9u )
          {
            *v4 = 0;
            v1 = StrToIntW(v4 + 1);
          }
          break;
        }
        v5 = *++v6;
      }
    }
    PathUnquoteSpacesW(pszIconFile);
    PathRemoveBlanksW(pszIconFile);
  }
  return v1;
}

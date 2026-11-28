/*
 * XREFs of AltGetSystemDefaultUILanguage @ 0x1800A547C
 * Callers:
 *     GetUserDefaultUILanguage @ 0x180010640 (GetUserDefaultUILanguage.c)
 * Callees:
 *     <none>
 */

__int64 AltGetSystemDefaultUILanguage()
{
  __int64 result; // rax

  result = gSystemInstallLang;
  if ( !gSystemInstallLang )
  {
    if ( RtlpGetSystemDefaultUILanguage((LANGID)&gSystemInstallLang, 0LL) )
    {
      gSystemInstallLang = 0;
      return 1033LL;
    }
    else
    {
      return gSystemInstallLang;
    }
  }
  return result;
}

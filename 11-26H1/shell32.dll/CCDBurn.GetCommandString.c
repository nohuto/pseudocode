/*
 * XREFs of ?GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 */

__int64 __fastcall CCDBurn::GetCommandString(
        CCDBurn *this,
        const WCHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( !a3 || a3 == 4 )
  {
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_18061EA30, a5, a6);
  }
  else
  {
    return 2147500033LL;
  }
}

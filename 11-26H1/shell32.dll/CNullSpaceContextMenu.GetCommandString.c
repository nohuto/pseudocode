/*
 * XREFs of ?GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 */

__int64 __fastcall CNullSpaceContextMenu::GetCommandString(
        CNullSpaceContextMenu *this,
        const WCHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  __int64 result; // rax

  if ( !a3 )
  {
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_180622800, a5, a6);
  }
  result = 2147500033LL;
  if ( a3 == 4 )
  {
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_180622800, a5, a6);
  }
  return result;
}

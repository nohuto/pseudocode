/*
 * XREFs of ?GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1803E4880
 * Callers:
 *     <none>
 * Callees:
 *     SHMapCmdIDToVerb @ 0x18001CF78 (SHMapCmdIDToVerb.c)
 */

__int64 __fastcall CNullSpaceContextMenu::GetCommandString(
        CNullSpaceContextMenu *this,
        const CHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  __int64 result; // rax

  result = 2147500033LL;
  if ( !a3 || a3 == 4 )
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&unk_1806A3178, (unsigned __int16 *)a5, a6);
  return result;
}

/*
 * XREFs of SHUpdateRecycleBinIcon @ 0x180132C10
 * Callers:
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1801364A4 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804C34F8 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 SHUpdateRecycleBinIcon()
{
  return SHQueueUserWorkItem(_UpdateRecycleBinIconThread, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
}

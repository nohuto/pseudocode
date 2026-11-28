/*
 * XREFs of ?Release@CCopyMoveToMenuCommand@@WBA@EAAKXZ @ 0x180172EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCopyMoveToMenuCommand::Release(__int64 a1)
{
  return CLibraryBaseRibbonCommand::Release((CLibraryBaseRibbonCommand *)(a1 - 16));
}

/*
 * XREFs of IopMcShouldYield
 * Callers:
 *     IopMcAddMdlPagesToTable
 *     IopMcRemoveMdlPagesFromTable
 * Callees:
 *     KeShouldYieldProcessor
 */

bool __fastcall IopMcShouldYield(int a1, unsigned __int8 a2)
{
  if ( !a1 || (a1 & 0xF) != 0 )
  {
    return 0;
  }
  if ( (dword_140F86284 & 0x40000000) != 0 )
  {
    return 1;
  }
  if ( a2 >= 2u )
  {
    return 0;
  }
  return KeShouldYieldProcessor() != 0;
}

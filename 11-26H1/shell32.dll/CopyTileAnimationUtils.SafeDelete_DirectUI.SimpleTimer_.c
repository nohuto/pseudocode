/*
 * XREFs of ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z
 * Callers:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ
 * Callees:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z
 */

DirectUI::SimpleTimer *__fastcall CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(DirectUI::SimpleTimer **a1)
{
  DirectUI::SimpleTimer *v2; // rcx
  DirectUI::SimpleTimer *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = DirectUI::SimpleTimer::`scalar deleting destructor'(v2);
    *a1 = 0LL;
  }
  return result;
}

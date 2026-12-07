/*
 * XREFs of ViPtRaiseIrqlSafe
 * Callers:
 *     CarAddUniqueViolation
 *     CarDeleteDriverRuleViolations
 *     CarDeletePluginRuleViolations
 *     CarDeleteRuleViolationDB
 *     CarWriteEarlyRuleViolationEvents
 *     IovAiDecrementRemoveIrp
 *     IovAiInsertObject
 *     IovAiIrpHasUnlockedMdl
 *     IovAiIsInvalidIrpMdlMarking
 *     IovAiRemoveIrp
 *     IovAiRemoveObject
 *     IovCleanupAiDb
 *     VfPtAddStackInfoIfNotExist
 *     VfPtGenerateTraceInformation
 *     VfPtProcessAllocPoolInfo
 *     VfPtProcessFreePoolInfo
 *     ViPtDeleteAvlTrees
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ViPtRaiseIrqlSafe(__int64 a1)
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // di

  result = KeGetCurrentIrql();
  if ( (unsigned __int8)result < 2u && (*(_BYTE *)(a1 + 9) & 1) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *(_BYTE *)(a1 + 9) |= 1u;
    *(_BYTE *)(a1 + 8) = CurrentIrql;
  }
  return result;
}

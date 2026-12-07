/*
 * XREFs of RtlEnumerateGenericTableAvl
 * Callers:
 *     CarDeleteDriverRuleViolations
 *     CarDeletePluginRuleViolations
 *     CarDeleteRuleViolationDB
 *     CarWriteEarlyRuleViolationEvents
 *     DifEnumeratePluginData
 *     DifTerminateObjectTracking
 *     EtwpFreeKeyNameList
 *     IovCleanupAiDb
 *     PiDmObjectManagerPopulate
 *     VfAvlDeleteAllTreeNodes
 *     VfAvlEnumerateNodes
 *     VfPtGenerateTraceInformation
 *     ViPtDeleteAvlTrees
 * Callees:
 *     RealSuccessor
 */

PVOID __stdcall RtlEnumerateGenericTableAvl(PRTL_AVL_TABLE Table, BOOLEAN Restart)
{
  void *v2; // r9
  PRTL_AVL_TABLE v3; // r8
  _RTL_BALANCED_LINKS *RestartKey; // rcx
  _RTL_BALANCED_LINKS *i; // rax

  v2 = 0LL;
  v3 = Table;
  if ( Restart )
  {
    Table->RestartKey = 0LL;
  }
  if ( Table->NumberGenericTableElements )
  {
    RestartKey = Table->RestartKey;
    if ( !RestartKey )
    {
      for ( i = v3->BalancedRoot.RightChild; i->LeftChild; i = i->LeftChild )
      {
        ;
      }
      goto LABEL_6;
    }
    i = (_RTL_BALANCED_LINKS *)RealSuccessor(RestartKey);
    if ( i )
    {
LABEL_6:
      v3->RestartKey = i;
      return &i[1];
    }
  }
  return v2;
}

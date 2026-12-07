/*
 * XREFs of KiPerformGroupConfiguration
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     HvlIsSingleGroupRequired
 *     KiAssignAllSubNodesToGroup0
 *     KiFinalizeGroupAssignment
 *     KiPerformAutomaticGroupConfiguration
 *     KiPerformExplicitGroupAssignment
 *     KiPopulateNodeInformation
 *     KiPopulateSubNodes
 *     strstr
 */

__int64 __fastcall KiPerformGroupConfiguration(__int64 a1)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v3 = 0;
  KiPopulateNodeInformation(&v4, &v3);
  KiPopulateSubNodes();
  if ( HvlIsSingleGroupRequired() )
  {
    goto LABEL_11;
  }
  if ( !KiPerformExplicitGroupAssignment(*(_DWORD **)(*(_QWORD *)(a1 + 240) + 304LL), v3) )
  {
    if ( strstr(*(const char **)(a1 + 216), "MAXGROUP=OFF") )
    {
      KiMaximizeGroupsCreated = 0;
    }
    else if ( strstr(*(const char **)(a1 + 216), "MAXGROUP") )
    {
      KiMaximizeGroupsCreated = 1;
    }
    if ( KiSubNodeCount != 1 && (KiMaximizeGroupsCreated || v4 > (unsigned int)KiMaximumGroupSize) )
    {
      KiPerformAutomaticGroupConfiguration();
      return KiFinalizeGroupAssignment();
    }
LABEL_11:
    KiAssignAllSubNodesToGroup0();
  }
  return KiFinalizeGroupAssignment();
}

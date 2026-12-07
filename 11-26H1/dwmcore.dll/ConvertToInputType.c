/*
 * XREFs of ?ConvertToInputType@@YA?AW4InputType@@KI@Z
 * Callers:
 *     ?CalculateFrameTargets@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 *     ?GetPointerTarget@CGestureTargetingManager@@SAJPEAVCManipulationFrame@@AEBUtagPOINTER_INFO@@PEBUIManipulationContext@@PEAUTargetingInfo@@@Z
 *     ?ProcessFrameInputPostTargeting@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 *     ?ProcessFrameInputPreTargeting@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 *     ?ProcessInput@CGestureTargetingManager@@SAJPEBUIManipulationContext@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@@Z
 *     ?ProcessInput@CInteractionProcessor@@QEAAJPEBVCInteraction@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@IAEBVCMILMatrix@@PEAUIManipulationResource@@PEA_N@Z
 *     ?TargetPointer@CManipulationManager@@IEAAXPEAVCManipulationContext@@PEAVCManipulationFrame@@KPEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertToInputType(int a1, int a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v7; // ecx

  if ( !a1 )
  {
    return 0LL;
  }
  v2 = a1 - 1;
  if ( !v2 )
  {
    return 1LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 2LL;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return 4LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return (unsigned int)((a2 & 0x180000) != 0) + 5;
  }
  v7 = v5 - 1;
  if ( !v7 )
  {
    return 3LL;
  }
  if ( v7 != 1 )
  {
    return 0LL;
  }
  return 7LL;
}

/*
 * XREFs of HalpDispatchSystemStateTransition
 * Callers:
 *     HalpDispatchPower
 * Callees:
 *     HalpBuildResumeStructures
 *     HalpEfiLockOutRuntimeCallsForSystemSleep
 *     HalpFreeResumeStructures
 *     HalpInterruptMaskAcpi
 */

__int64 __fastcall HalpDispatchSystemStateTransition(IRP *a1)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v2; // rcx
  UCHAR MinorFunction; // di
  int v4; // eax
  char v5; // cl

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v2 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 1;
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    if ( HalpReEnableDiagnosticEventsOnResume )
    {
      HalpDiagnosticEventsRegistered = 1;
      HalpReEnableDiagnosticEventsOnResume = 0;
    }
    if ( HalpResumeStructuresAllocated )
    {
      HalpFreeResumeStructures(v2);
      HalpResumeStructuresAllocated = 0;
    }
    HalpEfiLockOutRuntimeCallsForSystemSleep(1);
    if ( (HalpPlatformFlags & 1) != 0 )
    {
      v5 = 1;
      goto LABEL_19;
    }
  }
  else
  {
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 3
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 4 > 1 )
    {
      return 0LL;
    }
    MinorFunction = CurrentStackLocation->MinorFunction;
    if ( !HalpResumeStructuresAllocated )
    {
      v4 = HalpBuildResumeStructures();
      if ( v4 < 0 )
      {
        if ( MinorFunction == 2 )
        {
          KeBugCheckEx(0x5Cu, 0x10CuLL, v4, 0LL, 0LL);
        }
        return 0LL;
      }
      HalpResumeStructuresAllocated = 1;
    }
    if ( MinorFunction == 2 )
    {
      HalpEfiLockOutRuntimeCallsForSystemSleep(0);
      if ( (HalpPlatformFlags & 1) != 0 )
      {
        v5 = 0;
LABEL_19:
        HalpInterruptMaskAcpi(v5);
      }
    }
  }
  return 0LL;
}

/*
 * XREFs of MiUseThreads
 * Callers:
 *     MiChangePageAttributeAndZeroBatch
 *     MiCreateDynamicPfns
 *     MiGroupZeroHugeRange
 *     MiInitializeFastLargePagesMdlPfns
 *     MiProcessPageGroupInfo
 * Callees:
 *     KeWaitForGate
 *     MiDoParentWork
 *     MiInitializeThreadGroup
 *     MiLaunchChildWorkers
 */

void __fastcall MiUseThreads(__int64 a1)
{
  int v2; // edi

  MiInitializeThreadGroup(a1);
  if ( *(_DWORD *)(a1 + 32) )
  {
    v2 = MiLaunchChildWorkers(a1);
  }
  else
  {
    v2 = 0;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 || !*(_DWORD *)(a1 + 32) )
  {
    MiDoParentWork(a1);
  }
  if ( v2 )
  {
    KeWaitForGate(a1 + 96, 0LL);
  }
}

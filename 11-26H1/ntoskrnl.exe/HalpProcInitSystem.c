/*
 * XREFs of HalpProcInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpBlkInitSystem
 *     HalpInterruptStartBlockedProcessors
 *     HalpMcUpdateInitializeBSP
 *     HalpMcUpdateMicrocode
 *     HalpMcUpdatePostUpdate
 *     HalpProcGetFeatureBits
 *     HalpProcInitDiscard
 *     PrExtControlOperations
 *     PrExtLogToTelemetry
 */

__int64 __fastcall HalpProcInitSystem(int a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == 4 )
  {
    HalpMcUpdateMicrocode();
    return 0LL;
  }
  if ( a1 == 12 )
  {
    HalpProcInitDiscard();
    v4 = 12;
    goto LABEL_14;
  }
  if ( a1 != 17 )
  {
    if ( a1 == 19 )
    {
      HalpFeatureBits &= HalpProcGetFeatureBits();
      return 0LL;
    }
    if ( a1 != 21 )
    {
      if ( a1 == 32 )
      {
        v6 = 1;
        PrExtControlOperations(10, (__int64)&v6, 4);
        HalpMcUpdatePostUpdate();
        PrExtLogToTelemetry();
      }
      return 0LL;
    }
    v4 = 21;
LABEL_14:
    HalpBlkInitSystem(v4);
    return 0LL;
  }
  if ( HalpInterruptBlockedProcessors )
  {
    HalpInterruptStartBlockedProcessors(0);
  }
  HalpMcUpdateInitializeBSP(a3);
  return 0LL;
}

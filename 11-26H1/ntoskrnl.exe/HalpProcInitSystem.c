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
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ecx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == 4 )
  {
    HalpMcUpdateMicrocode();
    return 0LL;
  }
  if ( a1 == 12 )
  {
    HalpProcInitDiscard();
    v6 = 12;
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
        v8 = 1;
        PrExtControlOperations(10, (__int64)&v8, 4LL);
        HalpMcUpdatePostUpdate();
        PrExtLogToTelemetry(v5, v4);
      }
      return 0LL;
    }
    v6 = 21;
LABEL_14:
    HalpBlkInitSystem(v6);
    return 0LL;
  }
  if ( HalpInterruptBlockedProcessors )
  {
    HalpInterruptStartBlockedProcessors(0);
  }
  HalpMcUpdateInitializeBSP(a3);
  return 0LL;
}

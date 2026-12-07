/*
 * XREFs of HalpMiscInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpMiscGetParameters
 *     HalpMiscInitDiscard
 *     HalpMiscInitializeAmdSfs
 *     HalpMiscInitializeKsr
 *     HalpMiscInitializeTelemetry
 *     HalpMiscInitializeTestHooks
 */

__int64 __fastcall HalpMiscInitSystem(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  if ( a1 )
  {
    if ( a1 == 7 )
    {
      HalpMiscInitDiscard();
    }
    else if ( a1 == 31 )
    {
      HalpMiscInitializeTelemetry();
      HalpMiscInitializeKsr();
      HalpMiscInitializeAmdSfs();
    }
  }
  else
  {
    HalpMiscInitializeTestHooks(a3, a2, a3, a4);
    HalpMiscGetParameters(a3, v5, v6, v7);
  }
  return 0LL;
}

/*
 * XREFs of HalpInterruptFindLinesForGsiRange
 * Callers:
 *     ExtEnvSetVpptTarget
 *     HalDisableInterrupt
 *     HalEnableInterrupt
 *     HalPerformEndOfInterrupt
 *     HalpInterruptApplyOverrides
 *     HalpInterruptFindControllerAndLineState
 *     HalpInterruptGetApicVersion
 *     HalpInterruptGsiToLine
 *     HalpInterruptPerformDirectedEndOfInterrupt
 *     HalpInterruptRegisterLine
 *     HalpInterruptRequestInterrupt
 *     HalpInterruptSetDestination
 *     HalpInterruptSetLineState
 *     HalpInterruptSetRemappedDestinationHv
 *     HalpMaskInterrupt
 *     HalpUnmaskInterrupt
 * Callees:
 *     <none>
 */

ULONG_PTR *__fastcall HalpInterruptFindLinesForGsiRange(unsigned int a1, unsigned int a2)
{
  ULONG_PTR *i; // r8
  ULONG_PTR *v4; // r9
  ULONG_PTR *v5; // r10
  ULONG_PTR *v6; // rdi
  unsigned int v7; // ecx
  unsigned int v8; // r10d

  for ( i = (ULONG_PTR *)HalpRegisteredInterruptControllers; i != &HalpRegisteredInterruptControllers; i = (ULONG_PTR *)*i )
  {
    v4 = (ULONG_PTR *)i[33];
    while ( v4 != i + 33 )
    {
      v5 = v4;
      v6 = v4;
      v4 = (ULONG_PTR *)*v4;
      v7 = *((_DWORD *)v5 + 7);
      if ( v7 != -1 )
      {
        if ( v7 >= a1 && v7 < a2 )
        {
          return v6;
        }
        v8 = *((_DWORD *)v5 + 6) + ~*((_DWORD *)v5 + 5) + v7;
        if ( v8 < a2 && v8 >= a1 )
        {
          return v6;
        }
        if ( v8 >= a2 && v7 < a1 )
        {
          return v6;
        }
      }
    }
  }
  return 0LL;
}

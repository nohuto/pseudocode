/*
 * XREFs of HalpInterruptGsiToLine
 * Callers:
 *     HalpInterruptConnect
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptIsGsiValid
 *     HalpInterruptParseMadt
 *     HalpInterruptRemap
 *     HalpInterruptSetLineSpecificOverride
 *     HalpInterruptUnmap
 *     HalpTimerConfigureInterrupt
 *     HalpTimerEnableHypervisorTimer
 *     HalpTimerInitializeHypervisorTimer
 *     HalpTimerUnmapInterrupt
 * Callees:
 *     HalpInterruptFindLinesForGsiRange
 */

__int64 __fastcall HalpInterruptGsiToLine(unsigned int a1, _DWORD *a2)
{
  ULONG_PTR *LinesForGsiRange; // rax

  LinesForGsiRange = HalpInterruptFindLinesForGsiRange(a1, a1 + 1);
  if ( !LinesForGsiRange )
  {
    return 3221226021LL;
  }
  *a2 = *((_DWORD *)LinesForGsiRange + 4);
  a2[1] = a1 + *((_DWORD *)LinesForGsiRange + 5) - *((_DWORD *)LinesForGsiRange + 7);
  return 0LL;
}

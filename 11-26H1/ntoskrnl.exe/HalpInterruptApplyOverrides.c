/*
 * XREFs of HalpInterruptApplyOverrides
 * Callers:
 *     HalDisableInterrupt
 *     HalpInterruptConnect
 *     HalpInterruptMaskAcpi
 *     HalpInterruptRemap
 *     HalpInterruptRestoreClock
 *     HalpInterruptSetDestinationInternal
 *     HalpTimerConfigureInterrupt
 *     HalpTimerInitializeHypervisorTimer
 *     HalpTimerUnmapInterrupt
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpInterruptFindLinesForGsiRange
 *     HalpReleaseHighLevelLock
 */

void __fastcall HalpInterruptApplyOverrides(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  char v4; // di
  unsigned __int8 v7; // al
  __int64 i; // r9
  unsigned int v9; // edi
  ULONG_PTR *LinesForGsiRange; // rax

  v4 = 0;
  v7 = HalpAcquireHighLevelLock(&HalpInterruptOverridesLock);
  for ( i = HalpInterruptOverrides; (__int64 *)i != &HalpInterruptOverrides; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 16) == *(_DWORD *)a1 && *(_DWORD *)(i + 20) == *(_DWORD *)(a1 + 4) )
    {
      *(_QWORD *)a1 = *(_QWORD *)(i + 24);
      if ( a2 )
      {
        *a2 = *(_DWORD *)(i + 36);
      }
      if ( a3 )
      {
        *a3 = *(_DWORD *)(i + 32);
      }
      v4 = 1;
      break;
    }
  }
  HalpReleaseHighLevelLock(&HalpInterruptOverridesLock, v7);
  if ( !v4 && *(_DWORD *)(HalpInterruptController + 240) == 2 && (unsigned int)(*(_DWORD *)a1 - 45056) <= 1 )
  {
    v9 = *(_DWORD *)(a1 + 4) + 8;
    if ( *(_DWORD *)a1 != 45057 )
    {
      v9 = *(_DWORD *)(a1 + 4);
    }
    LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v9, v9 + 1);
    if ( LinesForGsiRange )
    {
      *(_DWORD *)(a1 + 4) = v9 + *((_DWORD *)LinesForGsiRange + 5) - *((_DWORD *)LinesForGsiRange + 7);
      *(_DWORD *)a1 = *((_DWORD *)LinesForGsiRange + 4);
    }
  }
}

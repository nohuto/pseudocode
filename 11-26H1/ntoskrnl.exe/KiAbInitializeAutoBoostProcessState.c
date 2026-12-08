/*
 * XREFs of KiAbInitializeAutoBoostProcessState
 * Callers:
 *     KeInitializeProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAbInitializeAutoBoostProcessState(struct _KPROCESS *a1, _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *a2)
{
  _KI_PROCESS_CONCURRENCY_COUNT v3; // r9d
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // r9d
  unsigned int v7; // r11d
  __int64 v8; // rcx

  if ( (KiAbpGlobalState & 1) != 0 )
  {
    a2->ExpectedConcurrencyCount.AllFields = ((unsigned int)(KeMaximumProcessors - 1) >> 3) + 1;
    v3.AllFields = 0;
    do
    {
      result = v3.AllFields++;
      v5 = 3 * result;
      *((_QWORD *)&a2->Breakpoints.High.0 + v5) = 0LL;
      *(_QWORD *)&a2->ThreadSeed[4 * v5] = 0LL;
      *(_QWORD *)&a2->ThreadSeed[4 * v5 + 4] = 0LL;
    }
    while ( v3.AllFields < a2->ExpectedConcurrencyCount.AllFields );
  }
  else
  {
    v6 = ((unsigned int)(KeMaximumProcessors - 1) >> 3) + 1;
    v7 = 0;
    do
    {
      result = v7++;
      v8 = 3 * result;
      *((_QWORD *)&a2->ExpectedConcurrencyCount.0 + v8) = 0LL;
      *((_QWORD *)&a2->Breakpoints.High.0 + v8) = 0LL;
      *(_QWORD *)&a2->ThreadSeed[4 * v8] = 0LL;
    }
    while ( v7 < v6 );
    a1->Spare5 = v6;
  }
  a1->AutoBoostState2 = a2;
  return result;
}

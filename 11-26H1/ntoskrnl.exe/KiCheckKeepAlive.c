/*
 * XREFs of KiCheckKeepAlive
 * Callers:
 *     KeAccumulateTicks
 * Callees:
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeRemoveProcessorAffinityEx
 */

char __fastcall KiCheckKeepAlive(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // si
  unsigned int v4; // ecx
  __int64 v5; // r8
  __int64 v7; // rdx
  unsigned __int16 *v8; // rcx

  v1 = *(unsigned int *)(a1 + 36);
  v2 = 0;
  v4 = *((_DWORD *)KiGlobalState + v1);
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    v7 = v4 >> 6;
    if ( (unsigned int)v7 >= KiClockCheckPending[0] || ((*(_QWORD *)&KiClockCheckPending[4 * v7 + 4] >> v4) & 1) == 0 )
    {
      return v2;
    }
    if ( !(unsigned int)KeCheckProcessorAffinityEx(KiClockCheckReady, v1) )
    {
LABEL_11:
      KeAddProcessorAffinityEx(KiClockCheckReady, v1);
      return v2;
    }
    KeRemoveProcessorAffinityEx(KiClockCheckReady, v1);
    v8 = KiClockCheckPending;
LABEL_13:
    KeRemoveProcessorAffinityEx(v8, v1);
    return 1;
  }
  v5 = v4 >> 6;
  if ( (unsigned int)v5 < KiClockCheckReady[0] && ((*(_QWORD *)&KiClockCheckReady[4 * v5 + 4] >> v4) & 1) != 0 )
  {
    v8 = KiClockCheckReady;
    goto LABEL_13;
  }
  if ( *(_BYTE *)(a1 + 38600) && *(_QWORD *)&SharedUserData.InterruptTime.LowPart > *(_QWORD *)(a1 + 38464) )
  {
    goto LABEL_11;
  }
  return v2;
}

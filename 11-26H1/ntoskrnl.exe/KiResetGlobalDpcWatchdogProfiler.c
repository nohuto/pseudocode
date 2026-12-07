/*
 * XREFs of KiResetGlobalDpcWatchdogProfiler
 * Callers:
 *     KeAccumulateTicks
 *     KeRelaxTimingConstraints
 * Callees:
 *     <none>
 */

__int64 __fastcall KiResetGlobalDpcWatchdogProfiler(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 36712);
  if ( v1 && *(_QWORD *)(a1 + 36720) != v1 )
  {
    result = *(unsigned int *)(a1 + 33844);
    if ( *(_DWORD *)(a1 + 33836) < (int)result )
    {
      *(_QWORD *)(a1 + 36720) = v1;
    }
  }
  return result;
}

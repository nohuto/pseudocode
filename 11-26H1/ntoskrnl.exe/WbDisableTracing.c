/*
 * XREFs of WbDisableTracing
 * Callers:
 *     sub_140A23950
 * Callees:
 *     PsWow64GetProcessMachine
 */

__int64 __fastcall WbDisableTracing(__int64 a1)
{
  _KPROCESS *Process; // rcx
  __int64 result; // rax
  __int16 v4; // ax
  __int16 ProcessMachine; // ax

  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !Process[1].ReadyTime || (v4 = WORD2(Process[3].PerProcessorCycleTimes), v4 != 332) && v4 != 452 )
  {
    result = 0LL;
    *(_DWORD *)(a1 + 16) &= ~0x100u;
    return result;
  }
  ProcessMachine = PsWow64GetProcessMachine((__int64)KeGetCurrentThread()->ApcState.Process);
  if ( ProcessMachine == 332 )
  {
    *(_DWORD *)(a1 + 16) &= ~0x100u;
  }
  else if ( ProcessMachine != 452 )
  {
    return 3221225659LL;
  }
  return 0LL;
}

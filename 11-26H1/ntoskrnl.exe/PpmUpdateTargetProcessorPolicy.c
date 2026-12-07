/*
 * XREFs of PpmUpdateTargetProcessorPolicy
 * Callers:
 *     PpmUpdateProcessorPolicy
 *     PpmUpdateProcessorPolicyCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmEventAutonomousModeChange
 */

__int64 __fastcall PpmUpdateTargetProcessorPolicy(__int64 a1, __int64 *a2, _DWORD *a3, __int64 a4)
{
  __int64 v5; // rsi
  __int64 result; // rax

  v5 = a2[1];
  if ( *(_QWORD *)(a1 + 336) && (*a3 & 0x20) != 0 )
  {
    guard_dispatch_icall_no_overrides(v5, *(unsigned int *)(a4 + 108));
  }
  if ( *(_QWORD *)(a1 + 344) && (*a3 & 0x40) != 0 )
  {
    guard_dispatch_icall_no_overrides(v5, *(unsigned int *)(a4 + 112));
  }
  if ( *(_QWORD *)(a1 + 352) && (PpmAllowedActions & 0x100) != 0 )
  {
    guard_dispatch_icall_no_overrides(v5, *(unsigned int *)(a4 + 132));
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    if ( (*a3 & 0x80u) != 0 )
    {
      *(_BYTE *)(a1 + 528) = *(_BYTE *)(a4 + 136);
      guard_dispatch_icall_no_overrides(v5, *(unsigned __int8 *)(a4 + 136));
      if ( *a2 )
      {
        PpmEventAutonomousModeChange(*a2, *(unsigned __int8 *)(a1 + 528));
      }
    }
  }
  result = *(_QWORD *)(a1 + 328);
  if ( result )
  {
    if ( (*a3 & 0x200) != 0 )
    {
      return guard_dispatch_icall_no_overrides(v5, (unsigned int)PpmPerfTimeWindow);
    }
  }
  return result;
}

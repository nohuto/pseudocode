/*
 * XREFs of wil::ScopeExit__lambda_a23e843b62804e11cc15255fd86bcbdc___
 * Callers:
 *     ?_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z
 *     ?_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_a23e843b62804e11cc15255fd86bcbdc___(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  *(_DWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 4) = 1;
  return result;
}

/*
 * XREFs of wil::ScopeExit__lambda_a23e843b62804e11cc15255fd86bcbdc___ @ 0x1803A4C1C
 * Callers:
 *     ?_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x1803A5808 (-_SetupInputSwitchServer@HostAppEnvironment@@AEAAJPEAX@Z.c)
 *     ?_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z @ 0x1803A59A8 (-_SetupVolumeControlServer@HostAppEnvironment@@AEAAJPEAX@Z.c)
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

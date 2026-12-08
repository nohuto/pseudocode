/*
 * XREFs of NtUserDoSoundDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     ?DisconnectPlaySound@CUserPlaySound@@SAJXZ
 */

RPC_STATUS __fastcall NtUserDoSoundDisconnect(__int64 a1, __int64 a2)
{
  return CUserPlaySound::DisconnectPlaySound(a1, a2);
}

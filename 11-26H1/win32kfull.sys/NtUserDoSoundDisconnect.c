/*
 * XREFs of NtUserDoSoundDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     ?DisconnectPlaySound@CUserPlaySound@@SAJXZ
 */

RPC_STATUS __fastcall NtUserDoSoundDisconnect(int a1, int a2, __int64 a3)
{
  return CUserPlaySound::DisconnectPlaySound(a1, a2, a3);
}

/*
 * XREFs of ?DisconnectPlaySound@CUserPlaySound@@SAJXZ
 * Callers:
 *     NtUserDoSoundConnect
 *     NtUserDoSoundDisconnect
 * Callees:
 *     ?Disconnect@CUserPlaySound@@AEAAJXZ
 */

RPC_STATUS __fastcall CUserPlaySound::DisconnectPlaySound(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return CUserPlaySound::Disconnect(*(CUserPlaySound **)(UserSessionState + 71816));
}

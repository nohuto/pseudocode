/*
 * XREFs of PostPlaySoundMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 */

__int64 __fastcall PostPlaySoundMessage(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return CUserPlaySound::PlaySync(*(CUserPlaySound **)(UserSessionState + 71816), a1);
}

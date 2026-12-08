/*
 * XREFs of ?xxxPlaySoundAsynchronous@CUserPlaySound@@SAJK@Z
 * Callers:
 *     xxxPlayEventSound
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 */

__int64 __fastcall CUserPlaySound::xxxPlaySoundAsynchronous(__int64 a1, __int64 a2)
{
  int v2; // edi
  CUserPlaySound *v3; // rbx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  v3 = *(CUserPlaySound **)(W32GetUserSessionState(a1, a2) + 71816);
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v5);
  LODWORD(v3) = CUserPlaySound::PlaySync(v3, v2);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v5);
  return (unsigned int)v3;
}

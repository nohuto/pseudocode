/*
 * XREFs of ?xxxPlaySoundAsynchronous@CUserPlaySound@@SAJK@Z
 * Callers:
 *     xxxPlayEventSound
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 */

__int64 __fastcall CUserPlaySound::xxxPlaySoundAsynchronous(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  CUserPlaySound *v5; // rbx
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1;
  v5 = *(CUserPlaySound **)(W32GetUserSessionState(a1, a2, a3, a4) + 71816);
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v7);
  LODWORD(v5) = CUserPlaySound::PlaySync(v5, v4);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v7);
  return (unsigned int)v5;
}

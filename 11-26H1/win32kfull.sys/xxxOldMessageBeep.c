/*
 * XREFs of xxxOldMessageBeep
 * Callers:
 *     xxxMessageBeep
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     xxxSoundSentry
 */

__int64 __fastcall xxxOldMessageBeep(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // ebx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 68144) & 0x80000) != 0 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v6);
    v4 = xxxUserBeep(440LL, 125LL, 1);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v6);
    return v4;
  }
  else
  {
    xxxSoundSentry(v3, v2);
    return 1LL;
  }
}

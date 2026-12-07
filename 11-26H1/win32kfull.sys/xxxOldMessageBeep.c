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

__int64 __fastcall xxxOldMessageBeep(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 68144) & 0x80000) != 0 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v12);
    LOBYTE(v8) = 1;
    v10 = xxxUserBeep(440LL, 125LL, v8, v9);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v12);
    return v10;
  }
  else
  {
    xxxSoundSentry(v5, v4, v6, v7);
    return 1LL;
  }
}

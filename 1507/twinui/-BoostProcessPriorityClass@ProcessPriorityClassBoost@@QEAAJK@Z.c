/*
 * XREFs of ?BoostProcessPriorityClass@ProcessPriorityClassBoost@@QEAAJK@Z @ 0x1800B7E4C
 * Callers:
 *     ?StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z @ 0x1800B7C7C (-StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z.c)
 * Callees:
 *     ?RestorePriorityAndCloseHandle@ProcessPriorityClassBoost@@CAXPEAX@Z @ 0x1800BABA8 (-RestorePriorityAndCloseHandle@ProcessPriorityClassBoost@@CAXPEAX@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ProcessPriorityClassBoost::BoostProcessPriorityClass(void **this, DWORD a2)
{
  char *v3; // rax
  const char *v4; // r9
  unsigned int LastErrorPreRelease; // esi
  char *v6; // rbx
  void *v7; // rbp
  void *v8; // r15
  __int64 v10; // rdx
  DWORD LastError; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (char *)OpenProcess(0x100200u, 0, a2);
  LastErrorPreRelease = 0;
  v6 = v3;
  if ( !v3 )
  {
    v10 = 19LL;
LABEL_11:
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v10,
                            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\processpriorityclassboost.cpp",
                            v4);
    goto LABEL_6;
  }
  if ( !SetPriorityClass(v3, 0x8000u) )
  {
    v10 = 21LL;
    goto LABEL_11;
  }
  v7 = *this;
  v8 = v6;
  v6 = 0LL;
  if ( (char *)*this - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    ProcessPriorityClassBoost::RestorePriorityAndCloseHandle(v7);
    SetLastError(LastError);
  }
  *this = v8;
LABEL_6:
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return LastErrorPreRelease;
}

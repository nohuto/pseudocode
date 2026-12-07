/*
 * XREFs of PhkNextValid
 * Callers:
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 *     fnHkINLPCWPEXSTRUCT
 *     fnHkINLPCWPRETEXSTRUCT
 *     PhkFirstGlobalValid
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall PhkNextValid(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  _ERESOURCE *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax

  v4 = a1;
  v5 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2, a3, a4) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v11, v10) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v11, v10)
     || ExIsResourceAcquiredExclusiveLite(v5) != 1 && !ExIsResourceAcquiredSharedLite(v5)) )
  {
    __int2c();
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(v4 + 40) )
    {
      v4 = *(_QWORD *)(v4 + 40);
      goto LABEL_14;
    }
    if ( (*(_DWORD *)(v4 + 64) & 1) != 0 )
    {
      return 0LL;
    }
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v11, v10);
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
    }
    v11 = *(int *)(v4 + 48);
    v4 = *(_QWORD *)(CurrentThreadWin32Thread[62] + 8 * v11 + 48);
    if ( !v4 )
    {
      return v4;
    }
LABEL_14:
    if ( (*(_DWORD *)(v4 + 64) & 0x80u) == 0 )
    {
      return v4;
    }
  }
}

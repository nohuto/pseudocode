/*
 * XREFs of ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     EditionxxxHandleGhostOnThreadDestroyed
 * Callees:
 *     ?IsWindowGhosted@@YA_NPEBUtagWND@@@Z
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 */

void __fastcall xxxHandleHealthyThread(struct tagTHREADINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // eax
  unsigned int v6; // r14d
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  struct tagTHREADINFO **v17; // rbx

  for ( i = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0);
        i < 0;
        i = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) )
  {
    _InterlockedAnd((volatile signed __int32 *)a1 + 130, 0x7FFFFFFFu);
    v6 = 0;
    W32GetUserSessionState(a1, a2, a3, a4);
    do
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21056);
      UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
      v15 = 5LL * v6;
      v16 = *(_QWORD *)(UserSessionState + 21000);
      if ( *(_BYTE *)(v7 + 32LL * v6 + 24) == 1 )
      {
        v17 = *(struct tagTHREADINFO ***)(v16 + 40LL * v6);
        if ( v17[2] == a1 )
        {
          if ( IsWindowGhosted(*(const struct tagWND **)(v16 + 40LL * v6), v16, v13, v14) )
          {
            xxxHandleHealthyWindow((struct tagWND *)v17, v16, v13, v14);
          }
        }
      }
      ++v6;
    }
    while ( v6 <= *(_DWORD *)(W32GetUserSessionState(v15, v16, v13, v14) + 20984) );
  }
}

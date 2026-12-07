/*
 * XREFs of MarkThreadsObjects
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     HMChangeOwnerThreadWorker
 */

LONG_PTR __fastcall MarkThreadsObjects(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  LONG_PTR result; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  __int64 *i; // rsi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = *(_QWORD *)(UserSessionState + 21056);
  v9 = v5 + 32LL * *(unsigned int *)(W32GetUserSessionState(v7, v6, v8) + 20984);
  result = W32GetUserSessionState(v11, v10, v12);
  v16 = *(_QWORD *)(UserSessionState + 21056);
  for ( i = *(__int64 **)(result + 21000); v16 <= v9; i += 5 )
  {
    v18 = *(unsigned __int8 *)(v16 + 24);
    if ( (_BYTE)v18 )
    {
      result = 3 * v18;
      if ( (*((_BYTE *)&unk_14025121C + 24 * v18) & 2) == 0 && i[1] == a1 )
      {
        if ( (_BYTE)v18 == 23 )
        {
          v19 = *(_QWORD *)(W32GetUserSessionState(v18, v14, v15) + 37560);
        }
        else
        {
          v19 = *(_QWORD *)(W32GetUserSessionState(v18, v14, v15) + 19840);
        }
        result = HMChangeOwnerThreadWorker(*i, v19, v20);
      }
    }
    v16 += 32LL;
  }
  return result;
}

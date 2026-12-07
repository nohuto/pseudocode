/*
 * XREFs of ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     PackAffectedThreadsFromThreadCleanup
 * Callees:
 *     ?InAffectedThreadList@@YAPEAUPTI_LIST@@PEBUtagTHREADINFO@@@Z
 *     UnpackAffectedThreadList
 */

void __fastcall PackAffectedThreadList(
        const struct tagTHREADINFO *a1,
        const struct tagTHREADINFO *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD **v4; // r15
  _QWORD *v5; // rbx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rsi
  _QWORD *v14; // rbp
  __int64 v15; // rcx
  _QWORD *i; // r14
  volatile signed __int32 *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rax

  v4 = (_QWORD **)(*((_QWORD *)a1 + 61) + 176LL);
  v5 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v13 = UserSessionState;
  v14 = (_QWORD *)(UserSessionState + 17920);
  if ( (_QWORD *)*v14 != v14 )
  {
    v15 = *(_QWORD *)(UserSessionState + 17928);
    v9 = *(_QWORD *)(v15 + 16);
    if ( v9 && *(_QWORD *)(v9 + 488) != *((_QWORD *)a1 + 61) )
    {
      UnpackAffectedThreadList(v15, v9, v11, v12);
    }
    else
    {
      v10 = v15 + 24;
      v5 = (_QWORD *)(v10 & -(__int64)((*(_BYTE *)(UserSessionState + 17936) & 0x3F) != 0));
    }
  }
  for ( i = *v4; i != v4; i = (_QWORD *)*i )
  {
    v17 = (volatile signed __int32 *)(i - 96);
    if ( *(i - 38) == *((_QWORD *)a1 + 58)
      || (v18 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20056), *((_QWORD *)v17 + 58) == v18)
      || (v19 = *(_QWORD *)(W32GetUserSessionState(v18, v9, v11, v12) + 20064), v20 = *((_QWORD *)v17 + 58), v20 == v19) )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = 0LL;
      if ( !a2 || v20 != *((_QWORD *)a2 + 58) )
      {
        continue;
      }
    }
    if ( (_InterlockedCompareExchange(v17 + 130, 0, 0) & 1) == 0
      && !InAffectedThreadList((const struct tagTHREADINFO *)(i - 96), v9, v11, v12) )
    {
      if ( (*(_DWORD *)(v13 + 17936) & 0x3F) == 0 )
      {
        v5 = (_QWORD *)Win32AllocPoolZInit(1536LL, 1767994197LL);
        if ( !v5 )
        {
          UnpackAffectedThreadList(v10, v9, v11, v12);
          return;
        }
      }
      v5[2] = v17;
      v21 = *(_QWORD **)(v13 + 17928);
      if ( (_QWORD *)*v21 != v14 )
      {
        __fastfail(3u);
      }
      *v5 = v14;
      v5[1] = v21;
      *v21 = v5;
      v14[1] = v5;
      v5 += 3;
      ++*(_DWORD *)(v13 + 17936);
    }
  }
}

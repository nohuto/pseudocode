/*
 * XREFs of ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     PostShellHookMessagesEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostMessage
 *     _PostMessageExtended
 */

void __fastcall _PostShellHookMsgWorker(unsigned int a1, __int64 a2, __int64 a3, struct tagINPUT_MESSAGE_SOURCE *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rbp
  __int64 v12; // r8
  unsigned int *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r8

  v8 = 0;
  v9 = 0LL;
  v11 = *((_QWORD *)PtiCurrent() + 62);
  while ( 1 )
  {
    v13 = *(unsigned int **)(v11 + 224);
    if ( !v13 )
    {
      break;
    }
    if ( v13[3] )
    {
      break;
    }
    v14 = *v13;
    if ( v8 >= (unsigned int)v14 )
    {
      break;
    }
    if ( *(_QWORD *)&v13[4 * v8 + 6] == v9 )
    {
      ++v8;
    }
    if ( v8 >= (unsigned int)v14 )
    {
      break;
    }
    v9 = *(_QWORD *)&v13[4 * v8 + 6];
    if ( !v9 )
    {
      break;
    }
    v15 = *(_QWORD *)(W32GetUserSessionState(v14, v10, v12, v13) + 21040);
    if ( a1 == *(_DWORD *)(v15 + 928) && v9 == *(_QWORD *)(v11 + 192) )
    {
      if ( a2 == 1 )
      {
        v17 = *(unsigned int *)(W32GetUserSessionState(v15, v10, v12, v16) + 64528);
LABEL_17:
        PostMessage(v9, a1, v17, a3);
      }
      else if ( a2 == 2 )
      {
        v17 = *(unsigned int *)(W32GetUserSessionState(v15, v10, v12, v16) + 64532);
        goto LABEL_17;
      }
    }
    else
    {
      PostMessageExtended(v9, a1, a2, a3, a4);
    }
  }
}

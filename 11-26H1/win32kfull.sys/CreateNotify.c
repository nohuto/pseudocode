/*
 * XREFs of ?CreateNotify@@YAPEAUtagNOTIFY@@PEAUtagEVENTHOOK@@KPEAUtagWND@@JJPEAUtagTHREADINFO@@KE@Z
 * Callers:
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     ?xxxDoLocalTSFWork@@YAXKPEAUtagWND@@JJKKPEAUtagTHREADINFO@@K@Z
 * Callees:
 *     <none>
 */

struct tagNOTIFY *__fastcall CreateNotify(
        struct tagEVENTHOOK *a1,
        __int64 a2,
        struct tagWND *a3,
        __int64 a4,
        int a5,
        PETHREAD *a6,
        unsigned int a7,
        unsigned __int8 a8)
{
  int v8; // r13d
  unsigned int v10; // r12d
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdi
  struct tagNOTIFY *result; // rax
  struct tagNOTIFY *v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // rax
  unsigned int ThreadId; // eax
  __int64 v24; // rdx
  struct tagNOTIFY **v25; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v27; // rdi
  struct tagNOTIFY **v28; // rax
  _QWORD v29[7]; // [rsp+20h] [rbp-38h] BYREF

  v8 = a4;
  v10 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  v17 = W32GetUserSessionState(v14, v13, v15, v16);
  v18 = v17;
  if ( *(_DWORD *)(v17 + 71968) )
  {
    result = (struct tagNOTIFY *)Win32AllocPoolZInit(72LL, 2037281621LL);
    v20 = result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    *(_DWORD *)(v17 + 71968) = 1;
    v20 = (struct tagNOTIFY *)(v17 + 71896);
  }
  v21 = 0LL;
  *((_QWORD *)v20 + 2) = 0LL;
  if ( !a8 )
  {
    v29[0] = (char *)v20 + 16;
    v29[1] = a1;
    HMAssignmentLock((__int64)v29, 0LL);
  }
  if ( a3 )
  {
    v22 = *(_QWORD *)a3;
  }
  else
  {
    v22 = 0LL;
  }
  *((_QWORD *)v20 + 4) = v22;
  *((_DWORD *)v20 + 7) = v10;
  *((_DWORD *)v20 + 10) = v8;
  *((_DWORD *)v20 + 11) = a5;
  ThreadId = (unsigned int)PsGetThreadId(*a6);
  *((_DWORD *)v20 + 6) = a8;
  v25 = (struct tagNOTIFY **)((char *)v20 + 8);
  *((_DWORD *)v20 + 12) = ThreadId;
  *((_DWORD *)v20 + 13) = a7;
  *((_DWORD *)v20 + 14) = 0;
  if ( a8 )
  {
    *v25 = v20;
    *(_QWORD *)v20 = v20;
    *((_QWORD *)v20 + 8) = 0LL;
  }
  else
  {
    *((_DWORD *)v20 + 14) = ~(unsigned __int8)(*((_DWORD *)a1 + 10) >> 1) & 4;
    *((_QWORD *)v20 + 1) = v20;
    *(_QWORD *)v20 = v20;
    *((_QWORD *)v20 + 8) = 0LL;
    if ( (*((_DWORD *)a1 + 10) & 8) != 0 )
    {
      v25 = (struct tagNOTIFY **)((char *)v20 + 8);
      if ( v10 >= 0x80000002 )
      {
        v25 = (struct tagNOTIFY **)((char *)v20 + 8);
        if ( v10 <= 0x80000005 )
        {
          CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v25, v24);
          if ( CurrentThreadWin32Thread )
          {
            v21 = *CurrentThreadWin32Thread;
          }
          v25 = (struct tagNOTIFY **)((char *)v20 + 8);
          if ( *((_QWORD *)a1 + 2) != v21 )
          {
            *((_DWORD *)v20 + 14) |= 4u;
            v25 = (struct tagNOTIFY **)((char *)v20 + 8);
          }
        }
      }
    }
  }
  v27 = v18 + 71880;
  v28 = *(struct tagNOTIFY ***)(v27 + 8);
  if ( *v28 != (struct tagNOTIFY *)v27 )
  {
    __fastfail(3u);
  }
  *v25 = (struct tagNOTIFY *)v28;
  *(_QWORD *)v20 = v27;
  *v28 = v20;
  result = v20;
  *(_QWORD *)(v27 + 8) = v20;
  return result;
}

/*
 * XREFs of ?GetThreadsWithPKL@@YAIPEAPEAPEAUtagTHREADINFO@@PEAU?$Win32RawOptionalLockedItem@PEAUtagTHREADINFO@@$1?Win32FreePool@@YAXPEAX@Z@@PEAUtagKL@@@Z
 * Callers:
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     UserReAllocPool
 */

__int64 __fastcall GetThreadsWithPKL(char **a1, _QWORD *a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  char *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 i; // r13
  __int64 j; // r15
  _QWORD *v13; // rax
  _QWORD *k; // r12
  _QWORD *v15; // rbp
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rbx
  bool v19; // zf
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v22; // rbx
  __int64 v23; // rbx
  unsigned int v24; // ebp
  unsigned __int64 v26; // rax
  struct tagTHREADINFO *v27; // rax
  unsigned __int64 v28; // rax
  struct tagTHREADINFO *BugCheckParameter4; // rax
  int v32; // [rsp+88h] [rbp+20h]

  v4 = 128;
  v32 = 128;
  v5 = 0LL;
  v8 = (char *)Win32AllocPoolZInitImpl(256LL, 0x400uLL, 1769239381LL);
  if ( !v8 )
  {
    return 0LL;
  }
  for ( i = *(_QWORD *)(W32GetUserSessionState(v7, v6, v9) + 64648); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
    {
      v13 = (_QWORD *)(j + 176);
      for ( k = *(_QWORD **)(j + 176); k != v13; k = (_QWORD *)*k )
      {
        v15 = k - 96;
        if ( k != (_QWORD *)768 )
        {
          if ( !a3 || a3 == v15[59] )
          {
            v10 = *(_QWORD *)(W32GetUserGdiSessionState(v10) + 40);
            v17 = (__int64 *)v15[57];
            if ( *v17 == v10 || (v18 = *v17, v19 = v18 == PsGetCurrentProcess(v10, v16), v4 = v32, v19) )
            {
              if ( (_DWORD)v5 == v4 )
              {
                v4 += 128;
                v32 = v4;
                v28 = UserReAllocPool(v8, 8LL * (unsigned int)v5, 8LL * v4, 0x69747355u);
                if ( !v28 )
                {
                  goto LABEL_32;
                }
                v8 = (char *)v28;
              }
              *(_QWORD *)&v8[8 * v5] = v15;
              v5 = (unsigned int)(v5 + 1);
            }
          }
          v13 = (_QWORD *)(j + 176);
        }
      }
    }
  }
  UserGdiSessionState = W32GetUserGdiSessionState(v10);
  ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
  v22 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v22 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
  }
  v23 = *(_QWORD *)(v22 + 344);
  v24 = v32;
  while ( v23 )
  {
    if ( !a3 || a3 == *(_QWORD *)(v23 + 472) )
    {
      if ( (_DWORD)v5 == v24 )
      {
        v24 += 128;
        v26 = UserReAllocPool(v8, 8LL * (unsigned int)v5, 8LL * v24, 0x69747355u);
        if ( !v26 )
        {
LABEL_32:
          GreDeleteFastMutex(v8);
          return 0LL;
        }
        v8 = (char *)v26;
      }
      *(_QWORD *)&v8[8 * v5] = v23;
      v5 = (unsigned int)(v5 + 1);
    }
    v23 = *(_QWORD *)(v23 + 696);
  }
  if ( (_DWORD)v5 && a1 )
  {
    *a1 = v8;
    if ( a2[2] != -1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)a2, (ULONG_PTR)v8, (ULONG_PTR)BugCheckParameter4);
    }
    v27 = PtiCurrent();
    *a2 = *((_QWORD *)v27 + 47);
    *((_QWORD *)v27 + 47) = a2;
    a2[2] = GreDeleteFastMutex;
    a2[1] = v8;
  }
  else
  {
    GreDeleteFastMutex(v8);
  }
  return (unsigned int)v5;
}

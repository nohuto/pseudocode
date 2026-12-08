/*
 * XREFs of xxxCreateCaret
 * Callers:
 *     NtUserCreateCaret
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     GreExtGetObjectW
 *     IsWindowBeingDestroyed
 *     xxxWindowEvent
 *     zzzInternalDestroyCaret
 */

__int64 __fastcall xxxCreateCaret(__int64 *a1, Gre::Base *a2, int a3, int a4)
{
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  unsigned int v13; // eax
  unsigned int ThreadId; // eax
  int v15; // ecx
  int v16; // eax
  _QWORD v18[2]; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v19[8]; // [rsp+40h] [rbp-38h] BYREF

  memset(v19, 0, sizeof(v19));
  v8 = PtiCurrent();
  v9 = *((_QWORD *)v8 + 58);
  if ( *(_QWORD *)(a1[2] + 464) != v9 || (unsigned int)IsWindowBeingDestroyed((__int64)a1) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v11, v10);
  ++*(_DWORD *)(UserSessionState + 71872);
  if ( *(_QWORD *)(v9 + 464) )
  {
    zzzInternalDestroyCaret();
    v9 = *((_QWORD *)v8 + 58);
  }
  v18[1] = a1;
  v18[0] = v9 + 464;
  HMAssignmentLock((__int64)v18, 0LL);
  v13 = *(_DWORD *)(v9 + 472) & 0xFFFFFFFE;
  *(_DWORD *)(v9 + 476) = 1;
  *(_DWORD *)(v9 + 472) = v13 | 2;
  ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v8);
  *(_QWORD *)(v9 + 504) = a2;
  *(_DWORD *)(v9 + 520) = ThreadId;
  v15 = 1;
  v16 = 1;
  if ( a4 )
  {
    v16 = a4;
  }
  if ( a3 )
  {
    v15 = a3;
  }
  if ( (unsigned __int64)a2 > 1 )
  {
    GreExtGetObjectW(a2, 32, (__int64)v19);
    v16 = v19[2];
    v15 = v19[1];
  }
  *(_DWORD *)(v9 + 492) = v16;
  *(_DWORD *)(v9 + 496) = v15;
  *(_QWORD *)(v9 + 512) = 0LL;
  zzzEndDeferWinEventNotify();
  xxxWindowEvent(0x8000u, a1, -8, 0, 0);
  return 1LL;
}

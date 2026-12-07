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
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  unsigned int v14; // eax
  unsigned int ThreadId; // eax
  int v16; // ecx
  int v17; // eax
  _QWORD v19[2]; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v20[8]; // [rsp+40h] [rbp-38h] BYREF

  memset(v20, 0, sizeof(v20));
  v8 = PtiCurrent();
  v9 = *((_QWORD *)v8 + 58);
  if ( *(_QWORD *)(a1[2] + 464) != v9 || (unsigned int)IsWindowBeingDestroyed((__int64)a1) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  ++*(_DWORD *)(UserSessionState + 71872);
  if ( *(_QWORD *)(v9 + 464) )
  {
    zzzInternalDestroyCaret();
    v9 = *((_QWORD *)v8 + 58);
  }
  v19[1] = a1;
  v19[0] = v9 + 464;
  HMAssignmentLock((__int64)v19, 0LL);
  v14 = *(_DWORD *)(v9 + 472) & 0xFFFFFFFE;
  *(_DWORD *)(v9 + 476) = 1;
  *(_DWORD *)(v9 + 472) = v14 | 2;
  ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v8);
  *(_QWORD *)(v9 + 504) = a2;
  *(_DWORD *)(v9 + 520) = ThreadId;
  v16 = 1;
  v17 = 1;
  if ( a4 )
  {
    v17 = a4;
  }
  if ( a3 )
  {
    v16 = a3;
  }
  if ( (unsigned __int64)a2 > 1 )
  {
    GreExtGetObjectW(a2, 32, (__int64)v20);
    v17 = v20[2];
    v16 = v20[1];
  }
  *(_DWORD *)(v9 + 492) = v17;
  *(_DWORD *)(v9 + 496) = v16;
  *(_QWORD *)(v9 + 512) = 0LL;
  zzzEndDeferWinEventNotify();
  xxxWindowEvent(0x8000u, a1, 0xFFFFFFF8, 0, 0);
  return 1LL;
}

/*
 * XREFs of ?xxxEnsureAllDpiCursors@@YAXXZ
 * Callers:
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     ?xxxEnsureDpiCursorsForSysCur@@YAXI@Z
 */

void xxxEnsureAllDpiCursors(void)
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // rdi
  ULONG_PTR *v6; // rcx
  __int64 *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rbp
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned __int64 i; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rbx
  struct tagCURSOR *v26; // rbx
  __int64 v27; // r9
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = PtiCurrent();
  v4 = 0;
  v5 = 0LL;
  BugCheckParameter3[0] = *((_QWORD *)v0 + 56);
  v6 = BugCheckParameter3;
  *((_QWORD *)v0 + 56) = BugCheckParameter3;
  BugCheckParameter3[1] = 0LL;
  do
  {
    v6 = *(ULONG_PTR **)(W32GetUserSessionState(v6, v1, v2, v3) + v5 + 23048);
    if ( v6 )
    {
      Win32HM_ExchangeThreadLock<1>((__int64)v6, (__int64)BugCheckParameter3);
      xxxEnsureDpiCursorsForSysCur(v4, v22, v23, v24);
    }
    ++v4;
    v5 += 552LL;
  }
  while ( v4 < 0x13 );
  v7 = *(__int64 **)(W32GetUserSessionState(v6, v1, v2, v3) + 21000);
  UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
  v13 = *(_QWORD *)(UserSessionState + 21056);
  for ( i = v13 + 32LL * *(unsigned int *)(W32GetUserSessionState(v15, v14, v16, v17) + 20984);
        v13 <= i;
        i = v25 + 32LL * *(unsigned int *)(W32GetUserSessionState(i, v18, v20, v21) + 20984) )
  {
    if ( *(_BYTE *)(v13 + 24) == 3 )
    {
      v26 = (struct tagCURSOR *)*v7;
      if ( (*(_DWORD *)(*v7 + 80) & 0x5240) == 0x4000 )
      {
        Win32HM_ExchangeThreadLock<1>(*v7, (__int64)BugCheckParameter3);
        xxxEnsureDpiCursors(v26, 0LL, 0LL, v27);
      }
    }
    v25 = *(_QWORD *)(UserSessionState + 21056);
    v13 += 32LL;
    v7 += 5;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
}

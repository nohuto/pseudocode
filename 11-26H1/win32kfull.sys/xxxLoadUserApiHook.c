/*
 * XREFs of xxxLoadUserApiHook
 * Callers:
 *     NtUserLoadUserApiHook
 *     xxxCreateWindowEx
 *     xxxDefWindowProc
 *     xxxRealDefWindowProc
 * Callees:
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxLoadHmodIndex
 */

__int64 xxxLoadUserApiHook()
{
  struct tagTHREADINFO *v0; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ebx
  __int64 CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx

  v0 = PtiCurrent();
  v9 = 0;
  if ( !IsInsideUserApiHook(v2, v1, v3, v4) )
  {
    return 0LL;
  }
  CurrentProcess = PsGetCurrentProcess(v6, v5, v7, v8);
  if ( (unsigned int)PsIsProtectedProcess(CurrentProcess)
    || (unsigned int)PsGetWin32KFilterSet(v12, v11) == 5
    || (_InterlockedCompareExchange((volatile signed __int32 *)v0 + 130, 0, 0) & 0x1000000D) != 0 )
  {
    return 0LL;
  }
  v15 = *((_QWORD *)v0 + 57);
  v16 = *(unsigned int *)(v15 + 12);
  if ( (v16 & 0x80u) == 0LL )
  {
    v18 = *(unsigned int *)(W32GetUserSessionState(v15, v16, v13, v14) + 65344);
  }
  else
  {
    v18 = *(unsigned int *)(W32GetUserSessionState(v15, v16, v13, v14) + 65868);
  }
  LOBYTE(v9) = xxxLoadHmodIndex(v18, v17) != 0;
  return v9;
}

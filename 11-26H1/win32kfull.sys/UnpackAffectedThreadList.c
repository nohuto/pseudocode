/*
 * XREFs of UnpackAffectedThreadList
 * Callers:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UnpackAffectedThreadList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rbx
  void *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 result; // rax

  v6 = (_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 17920);
  v9 = (_QWORD *)*v6;
  while ( v9 && v9 != v6 )
  {
    v10 = v9;
    v9 = (_QWORD *)v9[189];
    Win32FreePool(v10);
  }
  v11 = (_QWORD *)(W32GetUserSessionState(v5, v4, v7, v8) + 17920);
  v11[1] = v11;
  *v11 = v11;
  result = W32GetUserSessionState(v13, v12, v14, v15);
  *(_DWORD *)(result + 17936) = 0;
  return result;
}

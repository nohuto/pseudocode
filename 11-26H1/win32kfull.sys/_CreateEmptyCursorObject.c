/*
 * XREFs of ?_CreateEmptyCursorObject@@YAPEAUHICON__@@_N@Z
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     NtUserCreateEmptyCursorObject
 * Callees:
 *     ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall _CreateEmptyCursorObject(char a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9

  v2 = PtiCurrent();
  LOBYTE(v3) = 3;
  v4 = 0LL;
  v7 = HMAllocObject((__int64)v2, 0LL, v3, 152LL);
  if ( v7 )
  {
    if ( !a1 || (v9 = *(_QWORD *)(W32GetUserGdiSessionState() + 40), PsGetCurrentProcess(v11, v10, v12, v13) != v9) )
    {
      v4 = *((_QWORD *)_GetCurrentLogicalCursorThread(v6, v5) + 57);
    }
    *(_QWORD *)(v7 + 24) = v4;
    v4 = *(_QWORD *)v7;
    *(_DWORD *)(v7 + 80) = 2048;
    *(_QWORD *)(v7 + 48) = v7;
  }
  return v4;
}

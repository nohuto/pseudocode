/*
 * XREFs of _GetWindowIcon
 * Callers:
 *     ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
 *     NtUserInternalGetWindowIcon
 * Callees:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     HMValidateHandleNoRip
 */

__int64 __fastcall GetWindowIcon(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  struct tagCURSOR *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct tagCURSOR *v12; // rax

  v2 = *(_QWORD *)(a1 + 40);
  v4 = 112LL;
  if ( a2 == 1 )
  {
    v4 = 80LL;
  }
  v5 = 272LL;
  if ( a2 != 1 )
  {
    v5 = 264LL;
  }
  v6 = (struct tagCURSOR *)HMValidateHandleNoRip(*(_QWORD *)(v5 + v2), 3);
  if ( (v6
     || (v6 = *(struct tagCURSOR **)(v4 + *(_QWORD *)(a1 + 136))) != 0LL
     || (v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v8, v7, v9, v10) + 36296)) != 0LL)
    && (v12 = _DuplicateCursor(v6)) != 0LL )
  {
    return *(_QWORD *)v12;
  }
  else
  {
    return 0LL;
  }
}

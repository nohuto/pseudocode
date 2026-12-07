/*
 * XREFs of ApiSetEditionGetProcessWindowStation
 * Callers:
 *     ?IsWinstaLessSession@@YA_NXZ
 *     _GetKeyboardLayout
 *     _GetKeyboardLayoutList
 *     NtUserActivateKeyboardLayout
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserUnloadKeyboardLayout
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionGetProcessWindowStation(__int64 a1)
{
  __int64 v1; // rbx
  int (*v2)(void); // rax
  __int64 v3; // rcx
  __int64 (__fastcall *v5)(_QWORD); // rax

  v1 = 0LL;
  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 720LL);
  if ( v2 )
  {
    if ( v2() >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48) + 728LL);
      if ( v5 )
      {
        return v5(0LL);
      }
    }
  }
  return v1;
}

/*
 * XREFs of ?FreeWin32KSyscallFilter@@YAXXZ
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     InitializeWin32KSyscallFilter
 * Callees:
 *     <none>
 */

void __fastcall FreeWin32KSyscallFilter(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  void **v5; // rbx
  __int64 v6; // r8
  void *v7; // rcx
  __int64 UserSessionState; // rbx
  void *v9; // rcx
  void *v10; // rcx

  v3 = 7LL;
  v5 = (void **)(W32GetUserSessionState(a1, a2, a3) + 71992);
  do
  {
    v7 = *v5;
    if ( *v5 )
    {
      ExFreePoolWithTag(v7, 0);
      *v5 = 0LL;
    }
    ++v5;
    --v3;
  }
  while ( v3 );
  UserSessionState = W32GetUserSessionState(v7, v4, v6);
  v9 = *(void **)(UserSessionState + 72160);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    *(_QWORD *)(UserSessionState + 72160) = 0LL;
  }
  v10 = *(void **)(UserSessionState + 72168);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(UserSessionState + 72168) = 0LL;
  }
}

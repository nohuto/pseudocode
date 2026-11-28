/*
 * XREFs of ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x180052D20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellHookNotificationHolder::OnShellHookMessage(
        CShellHookNotificationHolder *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  if ( (a2 & *((_QWORD *)this + 2)) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), a3, a4);
  return 0LL;
}

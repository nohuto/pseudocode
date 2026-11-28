/*
 * XREFs of ?EnableWindowShellWindowManagementBehavior@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@KK@Z @ 0x1802D1900
 * Callers:
 *     ?EnableWindowShellWindowManagementBehavior@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@KK@Z @ 0x1802D1230 (-EnableWindowShellWindowManagementBehavior@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::EnableWindowShellWindowManagementBehavior(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (*(unsigned int (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 5) + 64LL))(*((_QWORD *)this + 5), a2) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x28,
             (unsigned int)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
             v2);
}

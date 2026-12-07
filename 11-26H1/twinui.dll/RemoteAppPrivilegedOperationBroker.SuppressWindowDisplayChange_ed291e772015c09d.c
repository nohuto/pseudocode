/*
 * XREFs of ?SuppressWindowDisplayChange@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@H@Z
 * Callers:
 *     ?SuppressWindowDisplayChange@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@H@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SuppressWindowDisplayChange(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4), a2);
}

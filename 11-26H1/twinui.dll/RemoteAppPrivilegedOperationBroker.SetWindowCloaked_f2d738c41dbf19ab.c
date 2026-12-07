/*
 * XREFs of ?SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@H@Z
 * Callers:
 *     ?SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@H@Z
 *     ?SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@WBA@EAAJPEAUHWND__@@H@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SetWindowCloaked(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2,
        int a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND, bool))(**((_QWORD **)this + 4) + 24LL))(
           *((_QWORD *)this + 4),
           a2,
           a3 != 0);
}

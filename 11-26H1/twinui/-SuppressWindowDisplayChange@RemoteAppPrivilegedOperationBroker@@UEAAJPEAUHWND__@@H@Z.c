/*
 * XREFs of ?SuppressWindowDisplayChange@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@H@Z @ 0x1801BC5C0
 * Callers:
 *     ?SuppressWindowDisplayChange@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@H@Z @ 0x1802D17C0 (-SuppressWindowDisplayChange@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SuppressWindowDisplayChange(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4), a2);
}

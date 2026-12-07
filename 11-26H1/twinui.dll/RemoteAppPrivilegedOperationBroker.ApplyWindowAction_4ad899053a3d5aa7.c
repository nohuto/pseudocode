/*
 * XREFs of ?ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@W7EAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyWindowAction@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::ApplyWindowAction(
        __int64 a1,
        HWND a2,
        struct _WINDOW_ACTION *a3)
{
  return RemoteAppPrivilegedOperationBroker::ApplyWindowAction((RemoteAppPrivilegedOperationBroker *)(a1 - 8), a2, a3);
}

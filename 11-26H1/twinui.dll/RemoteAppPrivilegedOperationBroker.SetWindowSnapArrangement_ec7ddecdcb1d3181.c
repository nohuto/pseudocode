/*
 * XREFs of ?SetWindowSnapArrangement@RemoteAppPrivilegedOperationBroker@@WBA@EAAJPEAUHWND__@@PEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowSnapArrangement@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SetWindowSnapArrangement(
        __int64 a1,
        HWND a2,
        const struct tagRECT *a3)
{
  return RemoteAppPrivilegedOperationBroker::SetWindowSnapArrangement(
           (RemoteAppPrivilegedOperationBroker *)(a1 - 16),
           a2,
           a3);
}

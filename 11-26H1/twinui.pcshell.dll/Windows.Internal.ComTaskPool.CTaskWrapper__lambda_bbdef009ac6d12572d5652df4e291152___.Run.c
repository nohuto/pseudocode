/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bbdef009ac6d12572d5652df4e291152___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?SendNewNotificationTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@W4ShellNotificationType@Internal@Capture@Media@Windows@@@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bbdef009ac6d12572d5652df4e291152___::Run(
        __int64 a1)
{
  return BroadcastDVRComponent::SendNewNotificationTask(
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 16),
           *(_DWORD *)(a1 + 24));
}

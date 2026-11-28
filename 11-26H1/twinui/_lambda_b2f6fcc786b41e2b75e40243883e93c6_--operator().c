/*
 * XREFs of _lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator() @ 0x180364F00
 * Callers:
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___ @ 0x180364C38 (PrivacyFlyoutHelper--_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79___::Run @ 0x180365410 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79___--Run.c)
 * Callees:
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803657C0 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator()(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(result + 100) )
  {
    *(_BYTE *)(result + 96) = 1;
    return PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(*(PrivacyFlyoutHelper **)(a1 + 8));
  }
  return result;
}

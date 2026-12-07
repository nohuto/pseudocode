/*
 * XREFs of ?HandleFlashingChangeForWindow@CApplicationViewManager@@UEAAXPEAUHWND__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_f475742c0de8d0f2b24fd9d946f0a567_@@QEAA@AEBU?$coroutine_handle@X@experimental@std@@PEAUawaitable@?1??resume_foreground@winrt@@YA@AEBUDispatcherQueue@System@Windows@6@W4DispatcherQueuePriority@896@@Z@@Z
 *     CApplicationViewManager::_HandleFlashingChange__lambda_d2283a63d6b85274b5dfb750ad5a931e___
 */

void __fastcall CApplicationViewManager::HandleFlashingChangeForWindow(CApplicationViewManager *this, HWND a2)
{
  __int64 v2; // r9
  int v3; // r10d
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF
  HWND v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v4 = *(_OWORD *)_lambda_f475742c0de8d0f2b24fd9d946f0a567_::_lambda_f475742c0de8d0f2b24fd9d946f0a567_(
                    v5,
                    &v6,
                    (__int64)this - 160);
  CApplicationViewManager::_HandleFlashingChange__lambda_d2283a63d6b85274b5dfb750ad5a931e___(
    v2,
    (volatile int *)&v4,
    v3);
}

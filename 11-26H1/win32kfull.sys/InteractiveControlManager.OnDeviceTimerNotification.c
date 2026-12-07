/*
 * XREFs of ?OnDeviceTimerNotification@InteractiveControlManager@@QEAAJK@Z
 * Callers:
 *     _lambda_947f1e7f3cd2cfe4f04f18e4940370e8_::_lambda_invoker_cdecl_
 * Callees:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?SendHapticFeedbackOutput@InteractiveControlDevice@@QEAAJAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 */

__int64 __fastcall InteractiveControlManager::OnDeviceTimerNotification(
        InteractiveControlManager *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbp
  __int64 *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  _WORD v11[2]; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+24h] [rbp-14h]
  __int64 v13; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v5 = (__int64 *)((char *)this + 40);
  v6 = 5LL;
  do
  {
    v7 = *v5;
    if ( *v5 && v4 == *(_QWORD *)(v7 + 352) )
    {
      if ( !*(_DWORD *)(v7 + 232) )
      {
        *(_DWORD *)(v7 + 376) = 1;
      }
      *(_DWORD *)(v7 + 380) = 1;
      *(_QWORD *)(v7 + 352) = 0LL;
      InteractiveControlDevice::FlushBufferedInput((InteractiveControlDevice *)v7, 128, a3, a4);
      v11[0] = *(_WORD *)(v7 + 392);
      v11[1] = 0;
      v12 = 0;
      v13 = 1LL;
      InteractiveControlDevice::SendHapticFeedbackOutput(
        (InteractiveControlDevice *)v7,
        (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)v11,
        v8,
        v9);
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  return 0LL;
}

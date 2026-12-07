/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT
 * Callers:
 *     <none>
 * Callees:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     _lambda_231467ff2526f4d368436814fc1c51f9_::_lambda_231467ff2526f4d368436814fc1c51f9_
 *     CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int AppAccountSettings; // eax
  __int64 v5; // r9
  __int128 *v6; // rax
  __int64 v7; // r9
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp+8h] BYREF

  AppAccountSettings = AccountsSettingsController::_RetrieveAppAccountSettings(
                         *(AccountsSettingsController **)(a1 + 72),
                         a2,
                         a3);
  v5 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v5 + 155) )
  {
    v10 = AppAccountSettings;
    v6 = (__int128 *)lambda_231467ff2526f4d368436814fc1c51f9_::_lambda_231467ff2526f4d368436814fc1c51f9_(
                       (__int64)v9,
                       v5,
                       &v10);
    CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___(v7, v6);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}

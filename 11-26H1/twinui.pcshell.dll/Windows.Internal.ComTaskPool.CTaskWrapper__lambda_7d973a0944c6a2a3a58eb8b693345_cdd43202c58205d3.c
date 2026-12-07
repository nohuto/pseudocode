/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d973a0944c6a2a3a58eb8b693345d7d___::CTaskWrapper__lambda_7d973a0944c6a2a3a58eb8b693345d7d_____lambda_7d973a0944c6a2a3a58eb8b693345d7d___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7d973a0944c6a2a3a58eb8b693345d7d___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAA@$$QEAV01@@Z
 *     ?_Reset_move@?$_Func_class@XPEAUHWND__@@@std@@IEAAX$$QEAV12@@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d973a0944c6a2a3a58eb8b693345d7d___::CTaskWrapper__lambda_7d973a0944c6a2a3a58eb8b693345d7d_____lambda_7d973a0944c6a2a3a58eb8b693345d7d___(
        __int64 a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (_QWORD *)(a1 + 16) != a2 )
  {
    *(_QWORD *)(a1 + 16) = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = a2[1];
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::GetDefautInputAppIdAndContinue(
    (struct wil::details::IFailureCallback *)(a1 + 32),
    (__int64)(a2 + 2));
  *(_QWORD *)(a1 + 424) = 0LL;
  std::_Func_class<void,HWND__ *>::_Reset_move(a1 + 368, (__int64)(a2 + 44));
  *(_QWORD *)a1 = &off_180786828;
  return a1;
}

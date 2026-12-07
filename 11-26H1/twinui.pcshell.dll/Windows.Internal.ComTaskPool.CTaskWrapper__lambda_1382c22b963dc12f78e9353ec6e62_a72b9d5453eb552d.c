/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210_____lambda_1382c22b963dc12f78e9353ec6e62210___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1382c22b963dc12f78e9353ec6e62210___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210_____lambda_1382c22b963dc12f78e9353ec6e62210___(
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
  *(_QWORD *)a1 = &off_180787078;
  return a1;
}

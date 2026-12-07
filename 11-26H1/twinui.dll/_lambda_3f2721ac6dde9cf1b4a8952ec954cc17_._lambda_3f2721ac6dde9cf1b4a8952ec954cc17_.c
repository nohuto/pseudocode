/*
 * XREFs of _lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::_lambda_3f2721ac6dde9cf1b4a8952ec954cc17_
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::_lambda_3f2721ac6dde9cf1b4a8952ec954cc17_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 result; // rax

  *a1 = *a2;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    a1 + 1,
    a2 + 1);
  result = v3;
  *(_QWORD *)(v3 + 24) = *(_QWORD *)(v2 + 24);
  return result;
}

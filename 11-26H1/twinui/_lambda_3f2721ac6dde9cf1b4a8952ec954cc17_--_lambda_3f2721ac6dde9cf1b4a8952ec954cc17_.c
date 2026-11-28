/*
 * XREFs of _lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::_lambda_3f2721ac6dde9cf1b4a8952ec954cc17_ @ 0x180049EBC
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180049260 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$QEAV01@@Z @ 0x18004AFA4 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 */

__int64 __fastcall lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::_lambda_3f2721ac6dde9cf1b4a8952ec954cc17_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 result; // rax

  *a1 = *a2;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    a1 + 1,
    a2 + 1,
    a3,
    a2);
  result = v4;
  *(_QWORD *)(v4 + 24) = *(_QWORD *)(v3 + 24);
  return result;
}

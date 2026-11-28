/*
 * XREFs of ??$ResultFromException@V_lambda_f4fbd5c41c807567967d0eb311221406_@@@wil@@YAJ$$QEAV_lambda_f4fbd5c41c807567967d0eb311221406_@@@Z @ 0x18005F924
 * Callers:
 *     ??$DoWorkForEachMonitor@V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@Z @ 0x180034644 (--$DoWorkForEachMonitor@V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@ShellPositionerManager@@AEA.c)
 * Callees:
 *     _lambda_f4fbd5c41c807567967d0eb311221406_::operator() @ 0x18005F94C (_lambda_f4fbd5c41c807567967d0eb311221406_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_f4fbd5c41c807567967d0eb311221406_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_f4fbd5c41c807567967d0eb311221406_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}

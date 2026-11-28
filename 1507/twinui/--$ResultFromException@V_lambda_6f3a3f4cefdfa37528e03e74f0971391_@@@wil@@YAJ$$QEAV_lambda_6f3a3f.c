/*
 * XREFs of ??$ResultFromException@V_lambda_6f3a3f4cefdfa37528e03e74f0971391_@@@wil@@YAJ$$QEAV_lambda_6f3a3f4cefdfa37528e03e74f0971391_@@@Z @ 0x180492554
 * Callers:
 *     ?DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801370A0 (-DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 * Callees:
 *     _lambda_6f3a3f4cefdfa37528e03e74f0971391_::operator() @ 0x1804928D0 (_lambda_6f3a3f4cefdfa37528e03e74f0971391_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_6f3a3f4cefdfa37528e03e74f0971391_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_6f3a3f4cefdfa37528e03e74f0971391_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}

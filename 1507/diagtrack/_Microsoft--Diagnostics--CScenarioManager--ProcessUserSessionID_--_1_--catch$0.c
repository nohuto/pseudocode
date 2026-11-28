/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::ProcessUserSessionID_::_1_::catch$0 @ 0x1800E36A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CScenarioManager::ProcessUserSessionID_::_1_::catch_0(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_180048025;
}

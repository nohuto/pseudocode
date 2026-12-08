/*
 * XREFs of IsWindowUnderActiveLockScreen
 * Callers:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     DCELogicalSpeedTopLevelHitTest
 *     EditionPostDwmSpeedHitTest
 *     xxxSwitchDesktop
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall IsWindowUnderActiveLockScreen(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = 0;
  if ( *(_QWORD *)(a1 + 24)
    && *(_DWORD *)(W32GetUserSessionState(a1, a2) + 67220)
    && *(_QWORD *)(W32GetUserSessionState(v5, v4) + 64104) != *(_QWORD *)(a1 + 24)
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 2
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 3
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 14
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 17 )
  {
    return *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 18;
  }
  return v2;
}

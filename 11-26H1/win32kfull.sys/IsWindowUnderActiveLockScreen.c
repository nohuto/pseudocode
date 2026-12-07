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

__int64 __fastcall IsWindowUnderActiveLockScreen(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  v4 = 0;
  if ( *(_QWORD *)(a1 + 24)
    && *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 67220)
    && *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 64104) != *(_QWORD *)(a1 + 24)
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 2
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 3
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 14
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 17 )
  {
    return *(_DWORD *)(*(_QWORD *)(a1 + 40) + 236LL) != 18;
  }
  return v4;
}

/*
 * XREFs of KiInitializeForceIdle
 * Callers:
 *     KeInitializeTimerTable
 * Callees:
 *     KeDisableForceIdle
 *     KeInitializeDpc
 */

__int64 __fastcall KiInitializeForceIdle(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 36) )
  {
    KiForceIdleLock = 0LL;
    KeInitializeDpc(&KiForceIdleStartDpc, (PKDEFERRED_ROUTINE)KiForceIdleStartDpcRoutine, 0LL);
    KeInitializeDpc(&KiForceIdleStopDpc, (PKDEFERRED_ROUTINE)KiForceIdleStopDpcRoutine, 0LL);
    KiForceIdleStartDpc.Importance = 3;
    KiForceIdleStopDpc.Importance = 3;
    if ( !KiSerializeTimerExpiration )
    {
      KeDisableForceIdle();
    }
  }
  KeInitializeDpc((PRKDPC)(a1 + 35688), (PKDEFERRED_ROUTINE)KiForceIdleParkUnparkDpcRoutine, 0LL);
  *(_BYTE *)(a1 + 35689) = 3;
  result = *(_QWORD *)(a1 + 35744);
  if ( !result )
  {
    result = 2048LL;
    *(_WORD *)(a1 + 35690) = *(_DWORD *)(a1 + 36) + 2048;
  }
  return result;
}

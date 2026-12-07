/*
 * XREFs of VfSuspectRemoveDifVolatileVerification
 * Callers:
 *     VfDriverRemoveAllDifVerification
 *     VfDriverRemoveDifVerification
 * Callees:
 *     VfSuspectDifRemoveEntry
 *     VfTargetDriversDisableVerifier
 *     VfTargetRecoverIoCallbacks
 *     VfThunkApplyPristineToAllSession
 */

__int64 __fastcall VfSuspectRemoveDifVolatileVerification(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // edi

  if ( !a1 )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(a1 + 48);
  VfTargetRecoverIoCallbacks(v4, a2);
  v5 = VfThunkApplyPristineToAllSession(a1);
  if ( v5 >= 0 )
  {
    VfTargetDriversDisableVerifier(v4);
    VfSuspectDifRemoveEntry((const UNICODE_STRING *)(a1 + 88));
    ++dword_140F08FB8;
    *(_DWORD *)(a1 + 104) &= ~0x2000000u;
  }
  return (unsigned int)v5;
}

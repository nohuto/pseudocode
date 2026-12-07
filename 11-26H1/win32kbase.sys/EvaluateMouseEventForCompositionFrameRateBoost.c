/*
 * XREFs of EvaluateMouseEventForCompositionFrameRateBoost
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 */

void __fastcall EvaluateMouseEventForCompositionFrameRateBoost(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  __int64 v9; // r8
  __int64 v10; // rdx

  v3 = a2;
  v4 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3096) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    if ( *(_BYTE *)(*(_QWORD *)(UserSessionState + 3096) + 128LL) )
    {
      if ( (v3 & 0x400) != 0 || (v3 & 0x800) != 0 )
      {
        v10 = 1LL;
      }
      else
      {
        if ( !v4 )
        {
          return;
        }
        v10 = 0LL;
      }
      CCompositionRefreshRateBooster::BoostRefreshRateForInput(*(_QWORD *)(UserSessionState + 3096) + 88LL, v10, v9);
    }
  }
}
